/*
============================================================================
  Q 116. Longest Consecutive Sequence
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Find the length of the longest run of consecutive integers that can be formed from an
  unsorted array.

  Input       : n, then n integers
  Output      : Length
  Constraints : Not stated

  Example 1
    Input:
      6
      100 4 200 1 3 2
    Output:
      4

  Example 2
    Input:
      10
      0 3 7 2 5 8 4 6 0 1
    Output:
      9

  HINGLISH ME SAMJHO
  Idea : Set me sab daalo. Sequence sirf wahan se shuru karo jahan x-1 set me na ho.

  Steps :
    1. x+1, x+2 ... jab tak milta jaye gino.
    2. Har element maximum do baar dekha jata hai, isliye O(N).

  Dhyan rakhna : x-1 wala check hataoge to O(N²) ho jayega.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_116_Longest_Consecutive_Sequence.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LONGEST CONSECUTIVE SEQUENCE — hash set, O(N)
// ────────────────────────────────────────────────────────────────────────────
// Sab values set me daalo.
// Sequence sirf wahan se gino jahan x-1 set me NAHI hai (x shuruaat hai).
// Isse har value ek hi baar gini jaati hai.
// COMPLEX: Time O(N) average  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── longestConsecutive: sabse lambi x, x+1, x+2 ... chain ───────────────────
//   1) unordered_set banao
//   2) Har x: x-1 set me hai to skip (beech ka hai)
//   3) Warna x+1, x+2 ... jitna mile gino, best update
int longestConsecutive(const vector<int> &a) {
    unordered_set<int> s(a.begin(), a.end());
    int best = 0;
    for (int x : s) {
        if (s.count(x - 1)) {
            continue;                  // x shuruaat nahi
        }
        int len = 1;
        while (s.count(x + len)) {
            len++;
        }
        best = max(best, len);
    }
    return best;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cout << longestConsecutive(a) << "\n";
    return 0;
}
