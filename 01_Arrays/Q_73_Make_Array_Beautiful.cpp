/*
============================================================================
  Q 73. Make Array Beautiful
============================================================================
  Topic    : Arrays | Easy
  Kahan se : September 2023, Day 1, Slot 1

  PROBLEM STATEMENT
  In a beautiful array, neighbours have opposite signs. In one operation you may replace any
  element. Find the fewest operations.

  Input       : n, then n integers
  Output      : Minimum operations
  Constraints : Not stated

  Example 1
    Input:
      5
      -1 3 -2 4 5
    Output:
      1

  Example 2
    Input:
      3
      1 1 1
    Output:
      1

  Note: The source does not define an operation. Replacing one element is the reading that
        fits its sample.

  HINGLISH ME SAMJHO
  Idea : Alternate sign ke do hi patterns hain: + - + - ... ya - + - + ...

  Steps :
    1. Dono patterns ke liye gino kitne elements galat sign ke hain.
    2. Jis pattern me kam badlna pade wahi answer.

  Dhyan rakhna : 0 na positive hai na negative, dono me galat ginega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_73_Make_Array_Beautiful.cpp -o main && ./main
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
    int c0 = 0, c1 = 0;
    for (int i = 0; i < n; i++) {
        bool pos = i % 2 == 0;  // pattern 0: even index positive
        if (pos ? a[i] <= 0 : a[i] >= 0) {
            c0++;
        }
        if (pos ? a[i] >= 0 : a[i] <= 0) {
            c1++;
        }
    }
    cout << min(c0, c1) << "\n";
}
