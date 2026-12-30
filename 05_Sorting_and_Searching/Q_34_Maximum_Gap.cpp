/*
============================================================================
  Q 34. Maximum Gap
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : Posted 18 Sept 2026

  PROBLEM STATEMENT
  Sort the array, then find the largest difference between two neighbouring elements.

  Input       : n, then n integers
  Output      : Largest gap
  Constraints : Not stated

  Example 1
    Input:
      4
      3 6 9 1
    Output:
      3

  Example 2
    Input:
      1
      10
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Sort karo aur paas-paas ke elements ka farq dekho.

  Steps :
    1. best = max(a[i] - a[i-1]).
    2. 1 element ho to 0.

  Dhyan rakhna : Do bade opposite sign numbers ka farq int se bahar ja sakta hai, long long.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_34_Maximum_Gap.cpp -o main && ./main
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
    for (int &x : a) cin >> x;

    sort(a.begin(), a.end());
    long long best = 0;
    for (int i = 1; i < n; i++) best = max(best, (long long)a[i] - a[i - 1]);
    cout << best << "\n";
}
