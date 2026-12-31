/*
============================================================================
  Q 130. Radiant Gemstones
============================================================================
  Topic    : Strings | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Each rock is a string of gem letters. Count the letters that appear in every rock.

  Input       : N, then N strings
  Output      : Number of common letters
  Constraints : Not stated

  Example 1
    Input:
      3
      abc acd ac
    Output:
      2

  Example 2
    Input:
      2
      abc def
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Jo letter har string me ho wahi radiant hai. Har letter ke liye gino ki kitni
         strings me aaya.

  Steps :
    1. Ek string me letter baar-baar aaye to bhi ek hi baar ginna hai, isliye set banao.
    2. cnt[letter] == N ho to wo common hai.

  Complexity : Time O(total letters)

  Run : g++ -std=c++17 Q_130_Radiant_Gemstones.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RADIANT GEMSTONES — kitne letters HAR string me hain
// ────────────────────────────────────────────────────────────────────────────
// Har string ke UNIQUE letters lo (set), aur har letter ka count badhao.
// Jis letter ka count = n, wo har string me hai.
// COMPLEX: Time O(total letters)  |  Space O(26)
// ════════════════════════════════════════════════════════════════════════════

// ── countGems: har string me aane wale letters ki ginti ─────────────────────
//   1) Har string ka set<char> — ek string me letter ek hi baar gino
//   2) cnt[c]++
//   3) cnt[c] == n wale gino
int countGems(const vector<string> &words) {
    map<char, int> cnt;
    for (auto &s : words) {
        for (char c : set<char>(s.begin(), s.end())) {
            cnt[c]++;
        }
    }
    int ans = 0;
    for (auto &[c, k] : cnt) {
        if (k == (int)words.size()) {
            ans++;
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (auto &s : words) {
        cin >> s;
    }
    cout << countGems(words) << "\n";
    return 0;
}
