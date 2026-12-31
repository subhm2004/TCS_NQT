/*
============================================================================
  Q 44. Maximum Sum of a Window of Size K
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Candidate-reported (no date)

  PROBLEM STATEMENT
  Find the largest sum of any K consecutive elements.

  Input       : n K, then n integers
  Output      : Maximum window sum
  Constraints : Not stated

  Example 1
    Input:
      6 3
      2 1 5 1 3 2
    Output:
      9

  Example 2
    Input:
      3 1
      -4 -2 -9
    Output:
      -2

  Note: Reported by name only.

  HINGLISH ME SAMJHO
  Idea : Pehli window ka sum nikaalo, phir ek element jodo aur ek hatao.

  Steps :
    1. sum += a[i] - a[i - k].
    2. best ko pehli window ke sum se shuru karo.

  Dhyan rakhna : best = 0 se start kiya to sab negative wale case me galat.

  Complexity : Time O(n)

  Run : g++ -std=c++17 Q_44_Maximum_Sum_of_a_Window_of_Size_K.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MAX SUM WINDOW OF SIZE K — fixed sliding window
// ────────────────────────────────────────────────────────────────────────────
// Pehli window ka sum nikaalo. Aage har kadam: naya a[i] jodo, purana a[i-k] ghatao.
// Har window ka sum dobara jodne ki zaroorat nahi.
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── maxWindowSum: size k ki sabse badi window sum ───────────────────────────
//   1) sum = pehle k ka jod, best = sum
//   2) i = k se: sum += a[i] - a[i-k]
//   3) best update
long long maxWindowSum(const vector<long long> &a, int k) {
    long long sum = accumulate(a.begin(), a.begin() + k, 0LL), best = sum;
    for (size_t i = k; i < a.size(); i++) {
        sum += a[i] - a[i - k];                        // naya andar, purana bahar
        best = max(best, sum);
    }
    return best;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << maxWindowSum(a, k) << "\n";
    return 0;
}
