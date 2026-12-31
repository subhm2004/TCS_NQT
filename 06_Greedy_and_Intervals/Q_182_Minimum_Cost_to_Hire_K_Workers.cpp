/*
============================================================================
  Q 182. Minimum Cost to Hire K Workers
============================================================================
  Topic    : Greedy and Intervals | Hard
  Kahan se : Campusmonk Q76, Prime

  PROBLEM STATEMENT
  Hire exactly K workers. Everyone in the group is paid in the same ratio to quality, and
  nobody gets less than their expected wage. Print the minimum total cost with 5 decimals.

  Input       : N K, then N lines quality wage
  Output      : Minimum cost
  Constraints : 1 ≤ K ≤ N ≤ 10^4

  Example 1
    Input:
      3 2
      10 70
      20 50
      5 30
    Output:
      105.00000

  Example 2
    Input:
      5 3
      3 4
      1 8
      10 2
      10 2
      1 7
    Output:
      30.66667

  HINGLISH ME SAMJHO
  Idea : Group me sabko same ratio (wage/quality) milta hai. Ratio group ke sabse mehnge
         worker se tay hota hai.

  Steps :
    1. Workers ko ratio ke hisaab se sort karo.
    2. Current worker ka ratio maximum maano, uske saath K sabse kam quality wale chaho.
    3. Max-heap me K qualities rakho, zyada ho to sabse badi hatao.
    4. cost = ratio × quality ka sum, minimum lo.

  Dhyan rakhna : Output me exactly 5 decimals.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_182_Minimum_Cost_to_Hire_K_Workers.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MIN COST TO HIRE K WORKERS — ratio sort + max-heap
// ────────────────────────────────────────────────────────────────────────────
// Group ka ratio = group me sabse bada (wage / quality). Cost = ratio x total quality.
// Ratio se sort. Har worker ko "captain" (sabse bada ratio) maano —
// pehle walon me se K sabse KAM quality chahiye: max-heap me K rakho.
// COMPLEX: Time O(N log N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── minCost: exactly k workers ka minimum total ─────────────────────────────
//   1) (ratio, quality) pairs sort
//   2) Heap me quality push, sum += q; size > k to sabse badi hatao
//   3) size == k -> best = min(best, ratio * sum)
double minCost(vector<pair<double, int>> w, int k) {
    sort(w.begin(), w.end());
    priority_queue<int> pq;
    long long sum = 0;
    double best = 1e18;
    for (auto &[ratio, q] : w) {
        pq.push(q);
        sum += q;
        if ((int)pq.size() > k) {
            sum -= pq.top();                           // sabse badi quality bahar
            pq.pop();
        }
        if ((int)pq.size() == k) {
            best = min(best, ratio * sum);
        }
    }
    return best;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<pair<double, int>> w(n);                    // (wage / quality, quality)
    for (auto &[ratio, q] : w) {
        double wage;
        cin >> q >> wage;
        ratio = wage / q;
    }
    printf("%.5f\n", minCost(w, k));
    return 0;
}
