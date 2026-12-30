#!/bin/bash
# Saare tests  : bash run_tests.sh
# Ek question  : bash run_tests.sh 2      (ya Q_2)
# Input guide  : bash run_tests.sh IO_5   (ya IO_05)
cd "$(dirname "$0")" || exit 1
CXX=${CXX:-clang++}
BIN=$(mktemp -d)
trap 'rm -r "$BIN"' EXIT
want=""
if [ -n "$1" ]; then
    if echo "$1" | grep -qiE '^io_?[0-9]+'; then
        num=$(echo "$1" | sed -E 's/^[Ii][Oo]_?0*([0-9]+).*/\1/')
        want=$(printf 'IO_%02d' "$num")
    else
        num=$(echo "$1" | sed -E 's/^[Qq]?_?0*([0-9]+).*/\1/')
        want="Q_$num"
    fi
fi
clean() { tr -s ' \n\t' ' ' | sed -E 's/^ //; s/ $//'; }   # extra space aur newline ignore
pass=0; fail=0
while IFS= read -r file; do
    id=$(basename "$file" | sed -E 's/^((Q|IO)_[0-9]+)_.*/\1/')
    if [ -n "$want" ] && [ "$id" != "$want" ]; then continue; fi
    if ! $CXX $CXXFLAGS -std=c++17 -O1 "$file" -o "$BIN/main"; then
        echo "COMPILE ERROR: $file"; fail=$((fail + 1)); continue
    fi
    for input in tests/"$id"/*.in; do
        got=$("$BIN/main" < "$input" | clean)
        exp=$(clean < "${input%.in}.out")
        if [ "$got" = "$exp" ]; then
            pass=$((pass + 1))
            [ -n "$want" ] && echo "PASS $input"
        else
            fail=$((fail + 1))
            echo "FAIL $input"; echo "  expected: $exp"; echo "  got     : $got"
        fi
    done
done < <(find [0-9]* \( -name 'Q*.cpp' -o -name 'IO*.cpp' \) | sort)
echo "Passed: $pass   Failed: $fail"
[ "$fail" -eq 0 ]
