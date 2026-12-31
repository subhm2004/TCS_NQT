/*
============================================================================
  Q 113. All Pairs With a Given Sum
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print every distinct pair (a, b) with a ≤ b and a + b = K, in ascending order. Print −1 if
  there is none.

  Input       : n, then n integers, then K
  Output      : The pairs
  Constraints : Not stated

  Example 1
    Input:
      5
      1 2 3 4 5
      6
    Output:
      (1,5) (2,4)

  Example 2
    Input:
      4
      1 1 2 3
      4
    Output:
      (1,3)

  Note: The −1 for no pair is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Sort karke two pointers. Sum chhota to left badhao, bada to right ghatao.

  Steps :
    1. Barabar mile to print, phir dono taraf ke duplicates skip karo.
    2. Sorted order me chalne se pairs bhi ascending aate hain.

  Dhyan rakhna : Duplicates skip nahi kiye to same pair do baar print hoga.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_113_All_Pairs_With_a_Given_Sum.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// ALL PAIRS WITH GIVEN SUM — sort + two pointers
// ────────────────────────────────────────────────────────────────────────────
// Sorted array me l = shuru, r = end. sum chhota -> l++, bada -> r--.
// Barabar -> pair mila, phir same values skip karo taaki pair repeat na ho.
// COMPLEX: Time O(N log N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── pairsWithSum: saare unique (chhota, bada) pairs jinka sum k ─────────────
//   1) Array sort
//   2) l = 0, r = n-1 — sum compare karke pointer khiskao
//   3) Mila to push, aur dono taraf duplicates skip
vector<pair<long long, long long>> pairsWithSum(vector<long long> a, long long k) {
    sort(a.begin(), a.end());
    vector<pair<long long, long long>> ans;
    int l = 0, r = (int)a.size() - 1;
    while (l < r) {
        long long s = a[l] + a[r];
        if (s < k) {
            l++;                                 // bada sum chahiye
        } else if (s > k) {
            r--;                            // chhota sum chahiye
        } else {
            ans.push_back({a[l], a[r]});
            long long x = a[l], y = a[r];
            while (l < r && a[l] == x) {
                l++;             // same left value skip
            }
            while (l < r && a[r] == y) {
                r--;             // same right value skip
            }
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    long long k;
    cin >> k;

    vector<pair<long long, long long>> ans = pairsWithSum(a, k);
    if (ans.empty()) {
        cout << -1;
        return 0;
    }
    for (auto &p : ans) {
        cout << "(" << p.first << "," << p.second << ") ";
    }
    return 0;
}
