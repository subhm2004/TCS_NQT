/*
============================================================================
  Q 171. Library Fine
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  A late book costs 5 per day for days 1–5, 10 per day for days 6–10 and 20 per day after
  that. Print the total fine for N books.

  Input       : N, then N late-day counts
  Output      : Total fine
  Constraints : Not stated

  Example 1
    Input:
      3
      3 7 12
    Output:
      175

  Example 2
    Input:
      1
      10
    Output:
      75

  Note: With these rates the three books cost 15, 45 and 115.

  HINGLISH ME SAMJHO
  Idea : Slab wala question hai, jaise parking. Har slab me kitne din aate hain wo min/max
         se nikaalo.

  Steps :
    1. Pehle 5 din: min(d, 5) × 5.
    2. Din 6 se 10: max(0, min(d, 10) - 5) × 10.
    3. 10 ke baad: max(0, d - 10) × 20.

  Dhyan rakhna : Pura d ek hi rate se multiply mat karna.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_171_Library_Fine.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LIBRARY FINE — slab wise
// ────────────────────────────────────────────────────────────────────────────
// din 1-5: 5/din, din 6-10: 10/din, din 11+: 20/din
// Har slab ke din min/max se: min(d,5), max(0, min(d,10)-5), max(0, d-10)
// COMPLEX: Time O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── fine: ek book ka fine ───────────────────────────────────────────────────
//   1) Teen slabs ke din nikaalo
//   2) Har slab ke din x uska rate
long long fine(int d) {
    return min(d, 5) * 5 + max(0, min(d, 10) - 5) * 10 + max(0, d - 10) * 20;
}

int main() {
    int n, d;
    cin >> n;
    long long total = 0;
    while (n--) {
        cin >> d;
        total += fine(d);
    }
    cout << total << "\n";
    return 0;
}
