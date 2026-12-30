/*
============================================================================
  Q 42. Minimum Adjacent Swaps to Transform
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : 2026 list (no shift given)

  PROBLEM STATEMENT
  Array s can be changed by swapping neighbouring elements. Find the fewest swaps that turn
  s into array x.

  Input       : n, then s, then x
  Output      : Minimum swaps
  Constraints : Not stated

  Example 1
    Input:
      4
      1 2 3 4
      4 1 2 3
    Output:
      3

  Example 2
    Input:
      3
      1 1 2
      2 1 1
    Output:
      2

  Note: Only the statement was found, with no sample. −1 for arrays with different elements
        is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Greedy: position i par x[i] chahiye, to s me aage sabse paas wala x[i] dhoondo aur
         swap karte hue laao.

  Steps :
    1. Har swap gino.
    2. Sabse paas wala lene se repeated values bekaar me cross nahi hoti.
    3. Na mile to -1.

  Dhyan rakhna : Door wala same element uthaoge to extra swaps lagenge.

  Complexity : Time O(n²)

  Run : g++ -std=c++17 Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> s(n), x(n);
    for (int &v : s) cin >> v;
    for (int &v : x) cin >> v;
    long long swaps = 0;
    for (int i = 0; i < n; i++) {
        int j = i;
        while (j < n && s[j] != x[i]) j++;  // sabse paas wala match
        if (j == n) {
            cout << -1 << "\n";
            return 0;
        }
        for (; j > i; j--) {
            swap(s[j], s[j - 1]);
            swaps++;
        }
    }
    cout << swaps << "\n";
}
