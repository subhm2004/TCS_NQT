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

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    long long k;
    cin >> k;
    sort(a.begin(), a.end());
    bool any = false;
    for (int l = 0, r = n - 1; l < r;) {
        long long s = a[l] + a[r];
        if (s < k)
            l++;
        else if (s > k)
            r--;
        else {
            cout << "(" << a[l] << "," << a[r] << ") ";
            any = true;
            long long x = a[l], y = a[r];
            while (l < r && a[l] == x) l++;
            while (l < r && a[r] == y) r--;
        }
    }
    if (!any) cout << -1;
}
