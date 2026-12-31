/*
============================================================================
  Q 175. Binary Search
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Find the 0-based index of a target in a sorted array of distinct values, or −1.

  Input       : n, then n sorted integers, then the target
  Output      : Index or -1
  Constraints : Distinct, ascending

  Example 1
    Input:
      5
      1 3 5 7 9
      7
    Output:
      3

  Example 2
    Input:
      5
      1 3 5 7 9
      4
    Output:
      -1

  Note: Listed by the source. Its samples could not be read, so these tests are computed.

  HINGLISH ME SAMJHO
  Idea : Sorted array me beech ka dekho: chhota hai to right half, bada hai to left half.

  Steps :
    1. lo <= hi tak.
    2. mid = lo + (hi - lo) / 2, overflow se bachne ke liye.

  Dhyan rakhna : lo = mid likhoge to infinite loop, lo = mid + 1 likho.

  Complexity : Time O(log N)

  Run : g++ -std=c++17 Q_175_Binary_Search.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int t, ans = -1;
    cin >> t;
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == t) {
            ans = mid;
            break;
        }
        if (a[mid] < t) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    cout << ans << "\n";
}
