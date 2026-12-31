/*
============================================================================
  Q 134. Common Substring by Rolling Hash
============================================================================
  Topic    : Strings | Hard
  Kahan se : Campusmonk Q75, Prime

  PROBLEM STATEMENT
  Find a substring of length L that occurs in both A and B. Print the first starting index
  in A and the matching index in B, or No Match. Use Rabin-Karp.

  Input       : A, B, L on three lines
  Output      : Match at A[i] and B[j], or No Match
  Constraints : |A|, |B| ≤ 10^5

  Example 1
    Input:
      abcxyz
      xyzabc
      3
    Output:
      Match at A[0] and B[3]

  Example 2
    Input:
      abc
      def
      1
    Output:
      No Match

  HINGLISH ME SAMJHO
  Idea : B ke har L length ke tukde ka hash map me rakho, phir A ke tukdon ka hash dhoondo.

  Steps :
    1. Rolling hash: agla hash purane se O(1) me banta hai (pehla letter hatao, naya jodo).
    2. Prefix hash use kiya hai: hash(l, r) = h[r] - h[l] × p^(r-l).
    3. Pehla match milte hi print.

  Dhyan rakhna : Hash collision ho sakta hai, isliye match milne par asli string bhi compare
                 ki hai.

  Complexity : Time O(|A| + |B|) average

  Run : g++ -std=c++17 Q_134_Common_Substring_by_Rolling_Hash.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// COMMON SUBSTRING — rolling hash (Rabin-Karp)
// ────────────────────────────────────────────────────────────────────────────
// Hash = s[i]*B^(L-1) + ... + s[i+L-1]  (mod MOD)
// Window aage: purane char ka hissa (s[i-L] * B^(L-1)) ghatao, B se guna, naya jodo.
// B ki har window ka pehla index map me. A ki window ka hash mile to asli
// characters bhi compare karo (collision se bachne ke liye).
// COMPLEX: Time O(|A| + |B|) average  |  Space O(|B|)
// ════════════════════════════════════════════════════════════════════════════

const long long MOD = 1000000007, BASE = 131;

// ── rollHash: s ki har L-length window ka hash ──────────────────────────────
//   1) top = BASE^(L-1)
//   2) i >= L: purana char nikaalo
//   3) cur = cur * BASE + s[i]
//   4) Poori window bani (i >= L-1) to push
vector<long long> rollHash(const string &s, int L) {
    vector<long long> h;
    long long cur = 0, top = 1;
    for (int i = 1; i < L; i++) {
        top = top * BASE % MOD;
    }
    for (int i = 0; i < (int)s.size(); i++) {
        if (i >= L) {
            cur = (cur - s[i - L] * top % MOD + MOD) % MOD;
        }
        cur = (cur * BASE + s[i]) % MOD;
        if (i >= L - 1) {
            h.push_back(cur);
        }
    }
    return h;
}

int main() {
    string a, b;
    int L;
    cin >> a >> b >> L;
    vector<long long> ha = rollHash(a, L), hb = rollHash(b, L);

    unordered_map<long long, int> first;               // hash -> B me pehla index
    for (int j = 0; j < (int)hb.size(); j++) {
        first.insert({hb[j], j});   // insert pehla hi rakhta
    }
    for (int i = 0; i < (int)ha.size(); i++) {
        auto it = first.find(ha[i]);
        if (it != first.end() && a.compare(i, L, b, it->second, L) == 0) {
            cout << "Match at A[" << i << "] and B[" << it->second << "]\n";
            return 0;
        }
    }
    cout << "No Match\n";
    return 0;
}
