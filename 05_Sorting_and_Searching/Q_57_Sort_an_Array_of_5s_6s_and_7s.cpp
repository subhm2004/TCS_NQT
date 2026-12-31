/*
============================================================================
  Q 57. Sort an Array of 5s, 6s and 7s
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : 6 May 2024

  PROBLEM STATEMENT
  The array holds only 5, 6 and 7. Sort it by swapping elements.

  Input       : n, then n integers
  Output      : Sorted array
  Constraints : Values are 5, 6 or 7

  Example 1
    Input:
      9
      6 5 5 6 7 6 5 6 7
    Output:
      5 5 5 6 6 6 6 7 7

  Example 2
    Input:
      3
      7 6 5
    Output:
      5 6 7

  HINGLISH ME SAMJHO
  Idea : 0-1-2 sort jaisa hi: teen pointers (Dutch flag).

  Steps :
    1. 5 ko aage swap, 7 ko peeche swap, 6 ko beech me rehne do.

  Dhyan rakhna : 7 swap karne ke baad mid mat badhao.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_57_Sort_an_Array_of_5s_6s_and_7s.cpp -o main && ./main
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
    for (int &x : a) {
        cin >> x;
    }
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (a[mid] == 5) {
            swap(a[low++], a[mid++]);
        } else if (a[mid] == 7) {
            swap(a[mid], a[high--]);
        } else {
            mid++;
        }
    }
    for (int x : a) {
        cout << x << " ";
    }
}
