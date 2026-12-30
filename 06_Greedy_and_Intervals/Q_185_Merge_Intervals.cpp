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

#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n), out;
    for (auto &[s, e] : v) cin >> s >> e;
    sort(v.begin(), v.end());
    for (auto [s, e] : v) {
        if (!out.empty() && s <= out.back().second)
            out.back().second = max(out.back().second, e);
        else
            out.push_back({s, e});
    }
    for (auto [s, e] : out) cout << s << " " << e << "\n";
}
