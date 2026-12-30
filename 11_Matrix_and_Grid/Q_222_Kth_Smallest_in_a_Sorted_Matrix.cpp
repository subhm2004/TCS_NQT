/*
============================================================================
  Q 222. Kth Smallest in a Sorted Matrix
============================================================================
  Topic    : Matrix and Grid | Hard
  Kahan se : Campusmonk Q95, Prime

  PROBLEM STATEMENT
  Every row and column of an N×N matrix is ascending. Find the Kth smallest value, counting
  repeats.

  Input       : N K, then N rows
  Output      : Kth smallest value
  Constraints : 1 ≤ N ≤ 300, 1 ≤ K ≤ N²

  Example 1
    Input:
      3 8
      1 5 9
      10 11 13
      12 13 15
    Output:
      13

  Example 2
    Input:
      2 1
      -5 2
      0 3
    Output:
      -5

  HINGLISH ME SAMJHO
  Idea : Value par binary search: 'mid se chhote ya barabar kitne elements hain?'

  Steps :
    1. Count O(N) me: neeche-left corner se shuru.
    2. a[r][c] <= mid ho to us column ke upar wale sab bhi chhote: count += r + 1, right
       jao.
    3. Warna upar jao.
    4. count >= K ho to hi = mid.

  Dhyan rakhna : Negative numbers me (lo + hi) / 2 galat round hota hai, isliye lo + (hi -
                 lo) / 2.

  Complexity : Time O(N log(max - min))

  Run : g++ -std=c++17 Q_222_Kth_Smallest_in_a_Sorted_Matrix.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;
    vector<vector<long long>> a(n, vector<long long>(n));
    for (auto &r : a)
        for (auto &x : r) cin >> x;
    long long lo = a[0][0], hi = a[n - 1][n - 1];
    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2, count = 0;
        int r = n - 1, c = 0;
        while (r >= 0 && c < n) {
            if (a[r][c] <= mid) {
                count += r + 1;
                c++;
            } else
                r--;
        }
        if (count >= k)
            hi = mid;
        else
            lo = mid + 1;
    }
    cout << lo << "\n";
}
