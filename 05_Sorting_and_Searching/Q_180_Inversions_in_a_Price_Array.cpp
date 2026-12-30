/*
============================================================================
  Q 180. Inversions in a Price Array
============================================================================
  Topic    : Sorting and Searching | Hard
  Kahan se : Campusmonk Q90, Prime

  PROBLEM STATEMENT
  Count pairs i < j with arr[i] > arr[j] in O(N log N).

  Input       : N, then N integers
  Output      : Number of inversions
  Constraints : 1 ≤ N ≤ 10^5, 1 ≤ arr[i] ≤ 10^9

  Example 1
    Input:
      5
      2 4 1 3 5
    Output:
      3

  Example 2
    Input:
      5
      5 4 3 2 1
    Output:
      10

  Note: Also reported from the 9 August 2026 shift.

  HINGLISH ME SAMJHO
  Idea : Merge sort karte waqt, jab right wala element left se pehle aata hai to left ke
         bache hue saare elements us se bade hain. Utne inversions ek saath jodo.

  Steps :
    1. Dono halves ka count + merge ka count.
    2. inv += m - i.

  Dhyan rakhna : a[i] <= a[j] me barabar wale ko inversion mat ginna. Count long long me.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_180_Inversions_in_a_Price_Array.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<long long> a, tmp;

long long solve(int l, int r) {
    if (r - l < 2) return 0;
    int m = (l + r) / 2;
    long long inv = solve(l, m) + solve(m, r);
    int i = l, j = m, k = l;
    while (i < m || j < r) {
        if (j == r || (i < m && a[i] <= a[j]))
            tmp[k++] = a[i++];
        else {
            inv += m - i;
            tmp[k++] = a[j++];
        }
    }
    copy(tmp.begin() + l, tmp.begin() + r, a.begin() + l);
    return inv;
}

int main() {
    int n;
    cin >> n;
    a.resize(n);
    tmp.resize(n);
    for (auto &x : a) cin >> x;
    cout << solve(0, n) << "\n";
}
