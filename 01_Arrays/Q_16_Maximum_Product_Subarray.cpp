/*
============================================================================
  Q 16. Maximum Product Subarray
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 26 Mar 2026, Shifts 1 and 2

  PROBLEM STATEMENT
  Find the largest product of any non-empty contiguous subarray of positive and negative
  integers.

  Input       : n, then n integers
  Output      : Maximum product
  Constraints : Not stated

  Example 1
    Input:
      4
      2 3 -2 4
    Output:
      6

  Example 2
    Input:
      3
      -2 3 -4
    Output:
      24

  Note: Keep both the largest and the smallest product ending at each index, because a
        negative number swaps them.

  HINGLISH ME SAMJHO
  Idea : Kadane jaisa, par negative number max ko min aur min ko max bana deta hai. Isliye
         dono track karo.

  Steps :
    1. hi, lo = i par khatam hone wale maximum aur minimum product.
    2. Naya hi = max(x, hi × x, lo × x), naya lo = min of same.
    3. ans har step update.
    4. [-2, 3, -4]: lo = -6, phir × -4 = 24.

  Dhyan rakhna : hi update karne ke baad lo nikaaloge to galat hoga, products pehle save
                 karo.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_16_Maximum_Product_Subarray.cpp -o main && ./main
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

    long long hi = a[0], lo = a[0], ans = a[0];
    for (int i = 1; i < n; i++) {
        long long x = a[i], p = hi * x, q = lo * x;
        hi = max({x, p, q});
        lo = min({x, p, q});  // negative aage jaakar max ban sakta hai
        ans = max(ans, hi);
    }
    cout << ans << "\n";
}
