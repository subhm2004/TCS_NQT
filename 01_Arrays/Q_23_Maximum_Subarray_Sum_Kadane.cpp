/*
============================================================================
  Q 23. Maximum Subarray Sum (Kadane)
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 3 Apr 2026 (also May and Aug 2024)

  PROBLEM STATEMENT
  Find the largest sum of any non-empty contiguous subarray.

  Input       : n, then n integers
  Output      : Maximum sum
  Constraints : Not stated

  Example 1
    Input:
      9
      -2 1 -3 4 -1 2 1 -5 4
    Output:
      6

  Example 2
    Input:
      6
      -2 1 -3 4 -1 2
    Output:
      5

  Note: Test the all-negative case: the answer is the largest single element, not 0.

  HINGLISH ME SAMJHO
  Idea : Har index par socho: pichla run aage badhau ya yahin se naya shuru karu?

  Steps :
    1. cur = max(a[i], cur + a[i]).
    2. best = max(best, cur).
    3. Dono ko a[0] se start karo.

  Dhyan rakhna : 0 se start kiya to sab negative wale case me 0 aayega, jo galat hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_23_Maximum_Subarray_Sum_Kadane.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// KADANE — maximum subarray sum
// ────────────────────────────────────────────────────────────────────────────
// cur = i par khatam hone wala sabse bada sum.
// Har element par: pichla sum saath lo (cur + a[i]) ya yahin se naya (a[i]).
// 0 se shuru mat karo — sab negative ho to answer sabse bada negative hai, 0 nahi.
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── maxSubArray: sabse bada lagatar sum ─────────────────────────────────────
//   1) cur = best = a[0]
//   2) cur = max(a[i], cur + a[i])
//   3) best = max(best, cur)
long long maxSubArray(const vector<int> &a) {
    long long cur = a[0], best = a[0];
    for (size_t i = 1; i < a.size(); i++) {
        cur = max<long long>(a[i], cur + a[i]);        // naya shuru ya aage badhao
        best = max(best, cur);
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
    cout << maxSubArray(a) << "\n";
    return 0;
}
