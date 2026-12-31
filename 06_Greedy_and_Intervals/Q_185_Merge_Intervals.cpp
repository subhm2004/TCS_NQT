/*
============================================================================
  Q 185. Merge Intervals
============================================================================
  Topic    : Greedy and Intervals | Hard
  Kahan se : Campusmonk Q94, Prime

  PROBLEM STATEMENT
  Merge all intervals that overlap or touch, and print the result in ascending order.

  Input       : N, then N lines start end
  Output      : Merged intervals, one per line
  Constraints : 1 ≤ N ≤ 10^4

  Example 1
    Input:
      5
      1 3
      2 6
      8 10
      15 18
      9 12
    Output:
      1 6
      8 12
      15 18

  Example 2
    Input:
      2
      1 4
      4 5
    Output:
      1 5

  HINGLISH ME SAMJHO
  Idea : Start ke hisaab se sort karo. Naya interval pichle ke end se pehle ya uspar shuru
         ho to jod do.

  Steps :
    1. s <= last.end ho to last.end = max(last.end, e).
    2. Warna naya interval.

  Dhyan rakhna : Sirf end = e mat karo, naya interval purane ke poora andar bhi ho sakta
                 hai, isliye max.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_185_Merge_Intervals.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MERGE INTERVALS — start se sort, greedy merge
// ────────────────────────────────────────────────────────────────────────────
// Har interval ko ans ke last se compare:
//   start <= last end -> overlap/touch, last end = max
//   warna -> naya interval
// COMPLEX: Time O(N log N)
// ════════════════════════════════════════════════════════════════════════════

// ── merge: overlapping/touching intervals jodo ──────────────────────────────
//   1) Sort
//   2) ans khali ya start > last end -> push
//   3) Warna last end extend
vector<vector<int>> merge(vector<vector<int>> &intervals) {
    sort(intervals.begin(), intervals.end());
    vector<vector<int>> ans;
    for (auto &iv : intervals) {
        if (!ans.empty() && iv[0] <= ans.back()[1]) {
            ans.back()[1] = max(ans.back()[1], iv[1]); // merge extend
        } else {
            ans.push_back(iv);                         // naya interval
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> v(n, vector<int>(2));
    for (auto &iv : v) {
        cin >> iv[0] >> iv[1];
    }
    for (auto &iv : merge(v)) {
        cout << iv[0] << " " << iv[1] << "\n";
    }
    return 0;
}
