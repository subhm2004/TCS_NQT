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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SUBARRAYS WITH PRODUCT BELOW K — sliding window (sab positive)
// ────────────────────────────────────────────────────────────────────────────
// r badhao, product me guna. product >= k to l se divide karke chhota karo.
// Har r par [l..r], [l+1..r] ... [r..r] sab valid = r - l + 1 subarrays.
// k <= 1 ho to koi subarray nahi (positive product 1 se kam nahi hota).
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── countProductBelowK: kitne subarrays ka product < k ──────────────────────
//   1) k <= 1 -> 0
//   2) Window [l, r], product maintain
//   3) product >= k tak l++ (divide)
//   4) count += r - l + 1
long long countProductBelowK(const vector<long long> &a, long long k) {
    if (k <= 1) {
        return 0;
    }
    long long p = 1, count = 0;
    for (int l = 0, r = 0; r < (int)a.size(); r++) {
        p *= a[r];                                     // window me naya
        while (p >= k) {
            p /= a[l++];                    // limit cross — chhota karo
        }
        count += r - l + 1;
    }
    return count;
}

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << countProductBelowK(a, k) << "\n";
    return 0;
}
