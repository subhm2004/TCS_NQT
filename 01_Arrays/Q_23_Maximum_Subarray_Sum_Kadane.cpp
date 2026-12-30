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

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    long long cur = a[0], best = a[0];  // 0 se start mat karo, all-negative fail hoga
    for (int i = 1; i < n; i++) {
        cur = max<long long>(a[i], cur + a[i]);
        best = max(best, cur);
    }
    cout << best << "\n";
}
