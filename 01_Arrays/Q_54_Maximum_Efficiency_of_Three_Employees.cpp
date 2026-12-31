/*
============================================================================
  Q 54. Maximum Efficiency of Three Employees
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 3 May 2024

  PROBLEM STATEMENT
  Efficiencies can be negative. Choose three employees so that the product of their
  efficiencies is as large as possible.

  Input       : n, then n integers
  Output      : Maximum product
  Constraints : 3 ≤ n ≤ 1000, −1000 ≤ arr[i] ≤ 1000

  Example 1
    Input:
      5
      -3 -2 7 8 1
    Output:
      56

  Example 2
    Input:
      5
      3 -2 -8 4 1
    Output:
      64

  Note: Compare the three largest with the two smallest times the largest.

  HINGLISH ME SAMJHO
  Idea : Do hi cases me maximum product aata hai.

  Steps :
    1. Case 1: teen sabse bade numbers.
    2. Case 2: do sabse chhote (dono negative ho to product positive) × sabse bada.
    3. Sort karke dono ka max lo.

  Dhyan rakhna : Sirf teen sabse bade lena galat hai jab bade negative numbers hon.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_54_Maximum_Efficiency_of_Three_Employees.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MAX PRODUCT OF THREE — sort, sirf 2 candidate
// ────────────────────────────────────────────────────────────────────────────
// 1) Teen sabse bade: a[n-1] * a[n-2] * a[n-3]
// 2) Do sabse chhote (negative) x sabse bada: a[0] * a[1] * a[n-1]
// Dono me jo bada wahi answer.
// COMPLEX: Time O(N log N)
// ════════════════════════════════════════════════════════════════════════════

// ── maxProductOfThree: teen employees ka max product ────────────────────────
//   1) Sort
//   2) Dono candidates ka max return
long long maxProductOfThree(vector<long long> a) {
    sort(a.begin(), a.end());
    int n = a.size();
    return max(a[n - 1] * a[n - 2] * a[n - 3], a[0] * a[1] * a[n - 1]);
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << maxProductOfThree(a) << "\n";
    return 0;
}
