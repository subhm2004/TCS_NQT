/*
============================================================================
  Q 117. Subarrays With Product Below K
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Campusmonk Q65, Digital

  PROBLEM STATEMENT
  Count the contiguous subarrays whose product is strictly less than K.

  Input       : N K, then N positive integers
  Output      : The count
  Constraints : 1 ≤ N ≤ 3 × 10^4, 1 ≤ arr[i] ≤ 1000

  Example 1
    Input:
      4 100
      10 5 2 6
    Output:
      8

  Example 2
    Input:
      3 1
      1 2 3
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Sliding window: window ka product K se chhota rakho.

  Steps :
    1. Right badhao, product me multiply.
    2. Product >= K ho to left se divide karte hue chhota karo.
    3. Right par khatam hone wale valid subarrays = right - left + 1.

  Dhyan rakhna : K <= 1 ho to koi subarray nahi, answer 0. Ye check nahi kiya to loop galat
                 chalega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_117_Subarrays_With_Product_Below_K.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    long long p = 1, count = 0;
    if (k > 1)
        for (int l = 0, r = 0; r < n; r++) {
            p *= a[r];
            while (p >= k) p /= a[l++];
            count += r - l + 1;
        }
    cout << count << "\n";
}
