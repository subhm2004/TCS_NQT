/*
============================================================================
  Q 131. Longest Substring Without Repeating Characters
============================================================================
  Topic    : Strings | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Find the length of the longest substring in which no character repeats.

  Input       : One string
  Output      : Length
  Constraints : Not stated

  Example 1
    Input:
      abcabcbb
    Output:
      3

  Example 2
    Input:
      bbbbb
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Window [l, r] me koi letter repeat nahi hona chahiye. last[c] = c pichli baar kahan
         aaya.

  Steps :
    1. r par letter c: agar last[c] window ke andar hai to l ko uske agle par le jao.
    2. best = max(best, r - l + 1).

  Dhyan rakhna : l kabhi peeche nahi jana chahiye, isliye max (abba me yahi case hai).

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_131_Longest_Substring_Without_Repeating_Characters.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LONGEST SUBSTRING WITHOUT REPEATING CHARACTERS — sliding window
// ────────────────────────────────────────────────────────────────────────────
// last[c] = c aakhri baar kahan dikha.
// Naya c pehle window me aa chuka (last[c] >= l) -> l = last[c] + 1.
// max isliye taaki l kabhi peeche na jaye.
// COMPLEX: Time O(N)  |  Space O(256)
// ════════════════════════════════════════════════════════════════════════════

// ── lengthOfLongestSubstring: bina repeat ka sabse lamba substring ──────────
//   1) last array -1 se
//   2) Har r: l = max(l, last[c] + 1), last[c] = r
//   3) best = max(best, r - l + 1)
int lengthOfLongestSubstring(const string &s) {
    vector<int> last(256, -1);
    int l = 0, best = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        unsigned char c = s[r];
        l = max(l, last[c] + 1);                       // repeat ho to window aage khiskao
        last[c] = r;
        best = max(best, r - l + 1);
    }
    return best;
}

int main() {
    string s;
    cin >> s;
    cout << lengthOfLongestSubstring(s) << "\n";
    return 0;
}
