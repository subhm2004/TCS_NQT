#!/bin/bash
# ============================================================================
#  .commit.sh  —  Har file ka ALAG commit bana ke GitHub par push karta hai
# ============================================================================
#  Chalao      : bash .commit.sh
#  Push na karo: NO_PUSH=1 bash .commit.sh      (sirf local commits)
#  Dusra repo  : REMOTE_URL=https://github.com/<user>/<repo>.git bash .commit.sh
#
#  Kya karta hai:
#    1. Git repo nahi hai to "git init" (branch: main)
#    2. origin remote set karta hai
#    3. Pehle setup files (.gitignore, README, run_tests.sh, .vscode, ye script)
#    4. Phir har topic folder (00 se 14), question number ke order me:
#         Q_xx ki .cpp  ->  uske tests/Q_xx/1.in, 1.out, 2.in ...
#       Har file = ek commit, message me question ka naam aur topic.
#    5. Jo file bach gayi (koi bhi nayi file), uska bhi alag commit
#    6. git push -u origin main
#
#  Dobara chalana safe hai: jo file pehle se commit hai aur badli nahi,
#  wo skip ho jati hai. Badli hui file ka "Update ..." commit banta hai.
# ============================================================================

set -u
cd "$(dirname "$0")" || exit 1

REMOTE_URL="${REMOTE_URL:-https://github.com/subhm2004/TCS_NQT.git}"
BRANCH="${BRANCH:-main}"
NO_PUSH="${NO_PUSH:-0}"
# Har commit message ke end me ye line judti hai. Nahi chahiye to khali kar do: TRAILER=""
TRAILER="${TRAILER-Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>}"

# ---------- 1. Git setup ----------
if ! command -v git >/dev/null 2>&1; then
    echo "git nahi mila. Pehle: xcode-select --install"; exit 1
fi

if [ ! -d .git ]; then
    git init -q -b "$BRANCH" 2>/dev/null || { git init -q && git checkout -q -b "$BRANCH"; }
    echo "Git repo bana diya (branch: $BRANCH)"
fi

if [ -z "$(git config user.name)" ] || [ -z "$(git config user.email)" ]; then
    echo "Git ko tumhara naam/email nahi pata. Ek baar ye chalao, phir script dobara:"
    echo '  git config --global user.name  "Your Name"'
    echo '  git config --global user.email "you@example.com"'
    exit 1
fi

current=$(git symbolic-ref --short HEAD 2>/dev/null || echo "")
if [ "$current" != "$BRANCH" ]; then
    git checkout -q -B "$BRANCH" || exit 1
fi

if git remote get-url origin >/dev/null 2>&1; then
    git remote set-url origin "$REMOTE_URL"
else
    git remote add origin "$REMOTE_URL"
fi
echo "Remote: $REMOTE_URL"

# ---------- 2. Commit message banane wale helpers ----------
# .cpp ke header se: "  Q 90. Verbal Kho-Kho"  aur  "  Topic    : Arrays | Easy"
title_of() { sed -n 3p "$1" | sed -E 's/^ *(Q|IO) [0-9]+\. *//; s/ *$//'; }
topic_of() { sed -n 5p "$1" | sed -E 's/^ *Topic *: *//; s/ *\| */, /; s/ *$//'; }
source_of() { sed -n 6p "$1" | grep -E '^ *Kahan se *:' | sed -E 's/^ *Kahan se *: *//; s/ *$//'; }
id_of() { basename "$1" | sed -E 's/^((Q|IO)_[0-9]+)_.*/\1/'; }

# Question id -> naam (test commits me kaam aata hai). Mac ka bash 3.2 hai,
# usme associative array nahi hota, isliye file dhoond ke naam nikalte hain.
name_of_id() {
    local f
    for f in [0-9]*/"$1"_*.cpp; do
        [ -f "$f" ] && { title_of "$f"; return; }
    done
}

message_for() {
    local f="$1" verb="$2" id title topic src
    case "$f" in
        [0-9]*/Q_*.cpp|[0-9]*/IO_*.cpp)
            id=$(id_of "$f"); title=$(title_of "$f"); topic=$(topic_of "$f"); src=$(source_of "$f")
            printf '%s %s: %s (%s)\n\nFile: %s' "$verb" "$id" "$title" "$topic" "$f"
            [ -n "$src" ] && printf '\nSource: %s' "$src"
            ;;
        tests/*/*.in|tests/*/*.out)
            id=$(basename "$(dirname "$f")"); local n kind name
            n=$(basename "$f" | sed -E 's/\..*//')
            case "$f" in *.in) kind="input" ;; *) kind="expected output" ;; esac
            name=$(name_of_id "$id")
            printf '%s test %s %s for %s' "$verb" "$n" "$kind" "$id"
            [ -n "$name" ] && printf ' (%s)' "$name"
            printf '\n\nFile: %s' "$f"
            ;;
        README.md)         printf '%s README: setup, input/output guide, topic-wise index' "$verb" ;;
        .gitignore)        printf '%s .gitignore for compiled binaries and macOS files' "$verb" ;;
        run_tests.sh)      printf '%s run_tests.sh to compile and check every solution' "$verb" ;;
        .commit.sh)        printf '%s .commit.sh to commit every file separately' "$verb" ;;
        .vscode/settings.json) printf '%s VS Code settings for C++17' "$verb" ;;
        .vscode/tasks.json)    printf '%s VS Code tasks: run and test current file' "$verb" ;;
        *)                 printf '%s %s' "$verb" "$f" ;;
    esac
}

# ---------- 3. Ek file ka ek commit ----------
made=0; skipped=0; total=0
commit_file() {
    local f="$1" verb msg
    [ -f "$f" ] || return 0
    total=$((total + 1))
    git check-ignore -q -- "$f" && return 0
    if git ls-files --error-unmatch -- "$f" >/dev/null 2>&1; then verb="Update"; else verb="Add"; fi
    git add -- "$f" || return 0
    if git diff --cached --quiet -- "$f"; then
        skipped=$((skipped + 1)); return 0
    fi
    msg=$(message_for "$f" "$verb")
    [ -n "$TRAILER" ] && msg=$(printf '%s\n\n%s' "$msg" "$TRAILER")
    if git commit -q -m "$msg" -- "$f"; then
        made=$((made + 1))
        printf '[%4d] %s\n' "$made" "$(printf '%s' "$msg" | head -1)"
    else
        echo "Commit fail hua: $f"; exit 1
    fi
}

# ---------- 4. Order me commit ----------
for f in .gitignore README.md run_tests.sh .vscode/settings.json .vscode/tasks.json .commit.sh; do
    commit_file "$f"
done

for dir in $(ls -d [0-9][0-9]_*/ 2>/dev/null | sort); do
    # question number ke hisaab se sort: Q_2 pehle, Q_10 baad me
    while IFS= read -r f; do
        commit_file "$f"
        id=$(id_of "$f")
        if [ -d "tests/$id" ]; then
            while IFS= read -r t; do
                commit_file "tests/$id/$t"
            done < <(ls "tests/$id" | sort -n)
        fi
    done < <(for f in "$dir"*.cpp; do
                 [ -f "$f" ] || continue
                 printf '%s\t%s\n' "$(basename "$f" | sed -E 's/^(Q|IO)_0*([0-9]+)_.*/\2/')" "$f"
             done | sort -n | cut -f2)
done

# Jo bhi file abhi tak commit nahi hui (nayi ya badli hui), uska bhi alag commit
while IFS= read -r f; do
    commit_file "$f"
done < <({ git ls-files --others --exclude-standard; git ls-files -m; } | sort -u)

echo
echo "Naye commits: $made   Pehle se commit (skip): $skipped"
echo "Kul commits branch par: $(git rev-list --count HEAD 2>/dev/null || echo 0)"

# ---------- 5. Push ----------
if [ "$NO_PUSH" = "1" ]; then
    echo "NO_PUSH=1 hai, push nahi kiya. Baad me: git push -u origin $BRANCH"
    exit 0
fi

echo "GitHub par push ho raha hai..."
if git push -u origin "$BRANCH"; then
    echo "Ho gaya! Dekho: ${REMOTE_URL%.git}"
else
    echo
    echo "Push fail hua. Aam wajah:"
    echo "  - GitHub login nahi hai: 'gh auth login' karo ya Personal Access Token use karo"
    echo "  - Remote par pehle se commit hai (jaise GitHub ka banaya README):"
    echo "      git pull --rebase origin $BRANCH && git push -u origin $BRANCH"
    exit 1
fi
