/*
============================================================================
  Q 137. Suffix Array
============================================================================
  Topic    : Strings | Hard
  Kahan se : Campusmonk Q89, Prime

  PROBLEM STATEMENT
  Sort all suffixes of S and print their starting indices (0-based).

  Input       : One string
  Output      : The suffix array
  Constraints : 1 ≤ |S| ≤ 10^5

  Example 1
    Input:
      ACGT
    Output:
      0 1 2 3

  Example 2
    Input:
      banana
    Output:
      5 3 1 0 4 2

  HINGLISH ME SAMJHO
  Idea : Prefix doubling: pehle 1 letter se rank do, phir 2, 4, 8... letters se.

  Steps :
    1. Suffix i ki key = (rank[i], rank[i + k]).
    2. Is key se sort karo, naye ranks do.
    3. Sab ranks alag ho jayein to ruk jao.

  Dhyan rakhna : Poore suffix strings ko sort karna 10^5 length par bahut slow aur heavy
                 hai.

  Complexity : Time O(N log² N)

  Run : g++ -std=c++17 Q_137_Suffix_Array.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SUFFIX ARRAY — prefix doubling
// ────────────────────────────────────────────────────────────────────────────
// Pehle 1 char se rank, phir 2, 4, 8 ... chars se.
// Length 2k ki key = (pehle k ka rank, agle k ka rank) — dono pichle round se pata.
// Saare ranks alag ho jayein (max rank = n-1) to ruko.
// COMPLEX: Time O(N log^2 N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── suffixArray: sorted suffixes ke starting index ──────────────────────────
//   1) rk = character values, sa = 0..n-1
//   2) key(i) = (rk[i], rk[i+k] ya -1) — is key se sa sort
//   3) Naye ranks: key badli to +1
//   4) Sab alag -> break, warna k *= 2
vector<int> suffixArray(const string &s) {
    int n = s.size();
    vector<int> sa(n), rk(s.begin(), s.end()), tmp(n);
    iota(sa.begin(), sa.end(), 0);
    for (int k = 1;; k *= 2) {
        auto key = [&](int i) { return make_pair(rk[i], i + k < n ? rk[i + k] : -1); };
        sort(sa.begin(), sa.end(), [&](int a, int b) { return key(a) < key(b); });
        tmp[sa[0]] = 0;
        for (int i = 1; i < n; i++) {
            tmp[sa[i]] = tmp[sa[i - 1]] + (key(sa[i - 1]) < key(sa[i]));
        }
        rk = tmp;
        if (rk[sa[n - 1]] == n - 1) {
            break;             // sab ranks alag — done
        }
    }
    return sa;
}

int main() {
    string s;
    cin >> s;
    for (int x : suffixArray(s)) {
        cout << x << " ";
    }
    return 0;
}
