/*
============================================================================
  Q 99. Collecting Candies
============================================================================
  Topic    : Greedy and Intervals | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Joining two boxes with X and Y candies takes X + Y seconds and leaves one box. Find the
  minimum time to join all boxes into one.

  Input       : T, then for each test N and N candy counts
  Output      : One answer per line
  Constraints : T < 10, N < 10,000

  Example 1
    Input:
      1
      4
      1 2 3 4
    Output:
      19

  Example 2
    Input:
      2
      1
      7
      3
      5 5 5
    Output:
      0
      25

  Note: It uses a min-heap, the topic two candidates reported in August 2026.

  HINGLISH ME SAMJHO
  Idea : Huffman jaisa greedy: hamesha do sabse chhote boxes jodo. Bade boxes baar-baar
         judenge to cost badhegi.

  Steps :
    1. Min-heap me sab daalo.
    2. Do nikaalo, sum cost me jodo, sum wapas daalo.
    3. Ek box bachne tak.

  Dhyan rakhna : Min-heap ke liye greater<> likhna padta hai.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_99_Collecting_Candies.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// COLLECTING CANDIES — har baar do sabse chhote jodo (min-heap)
// ────────────────────────────────────────────────────────────────────────────
// Pehle juda dibba har agle jod me phir gina jaata hai — chhote pehle jodo.
// Huffman jaisa: do chhote nikaalo, jodo, cost me jodo, wapas daalo.
// COMPLEX: Time O(N log N) har test
// ════════════════════════════════════════════════════════════════════════════

// ── minTime: saare dibbe jodne ka kam se kam time ───────────────────────────
//   1) Sab min-heap me
//   2) size > 1 tak: do top nikaalo, cost += a + b, (a + b) wapas
long long minTime(const vector<long long> &boxes) {
    priority_queue<long long, vector<long long>, greater<long long>> pq(boxes.begin(), boxes.end());
    long long cost = 0;
    while (pq.size() > 1) {
        long long a = pq.top();
        pq.pop();
        long long b = pq.top();
        pq.pop();
        cost += a + b;
        pq.push(a + b);                                // juda hua dibba wapas
    }
    return cost;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> boxes(n);
        for (auto &x : boxes) {
            cin >> x;
        }
        cout << minTime(boxes) << "\n";
    }
    return 0;
}
