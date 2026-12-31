/*
============================================================================
  Q 35. EV Charging Cost Optimisation
============================================================================
  Topic    : Greedy and Intervals | Medium
  Kahan se : Posted 18 Sept 2026

  PROBLEM STATEMENT
  Vehicles need a total amount of energy, which can be split freely across charging slots.
  Each slot supplies at most mc units at its own cost per unit. Every unit left unsupplied
  costs a penalty. Find the minimum total cost.

  Input       : n t mc, then n vehicle needs, then t slot costs, then penalty
  Output      : Minimum cost
  Constraints : Not stated

  Example 1
    Input:
      3 4 6
      5 7 3
      10 4 8 20
      9
    Output:
      99

  Example 2
    Input:
      1 1 10
      5
      3
      9
    Output:
      15

  Note: Use a slot only when it is cheaper than the penalty.

  HINGLISH ME SAMJHO
  Idea : Energy kaise bhi baant sakte ho, to sirf total need matter karti hai.

  Steps :
    1. Slots ko cost se sort karo.
    2. Sasta slot pehle, maximum mc units.
    3. Cost penalty se zyada ya barabar ho to ruk jao, penalty dena behtar.
    4. Bachi need × penalty jodo.
    5. Sample: 6×4 + 6×8 + 3×9 = 99.

  Complexity : Time O(T log T + N)

  Run : g++ -std=c++17 Q_35_EV_Charging_Cost_Optimisation.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// EV CHARGING COST — sasta slot pehle
// ────────────────────────────────────────────────────────────────────────────
// Energy kahin bhi baant sakte — sirf TOTAL need matter karti hai.
// Slots sort (sasta pehle), har slot se max mc units.
// Slot cost >= penalty -> penalty dena sasta, ruk jao. Bachi need par penalty.
// COMPLEX: Time O(T log T)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n, t;
    long long mc, need = 0, x, penalty, total = 0;
    cin >> n >> t >> mc;
    for (int i = 0; i < n; i++) {
        cin >> x;
        need += x;                                     // total energy
    }
    vector<long long> cost(t);
    for (auto &c : cost) {
        cin >> c;
    }
    cin >> penalty;
    sort(cost.begin(), cost.end());
    for (long long c : cost) {
        if (c >= penalty) {
            break;                       // penalty dena sasta hai
        }
        long long use = min(need, mc);
        total += use * c;
        need -= use;
    }
    cout << total + need * penalty << "\n";
    return 0;
}
