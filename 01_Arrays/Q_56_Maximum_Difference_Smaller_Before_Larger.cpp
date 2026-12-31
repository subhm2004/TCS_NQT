/*
============================================================================
  Q 56. Maximum Difference, Smaller Before Larger
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 3 May 2024

  PROBLEM STATEMENT
  Find the largest difference arr[j] − arr[i] with i before j. Print 0 if no larger element
  comes later.

  Input       : n, then n integers
  Output      : Maximum difference
  Constraints : Not stated

  Example 1
    Input:
      8
      -3 -5 1 6 -7 8 11 3
    Output:
      18

  Example 2
    Input:
      7
      -3 -5 1 6 -7 8 11
    Output:
      18

  HINGLISH ME SAMJHO
  Idea : Stock profit wala hi idea: ab tak ka minimum yaad rakho aur har element se
         difference lo.

  Steps :
    1. best 0 se shuru, koi pair na mile to 0.

  Dhyan rakhna : Array ka max - min tabhi sahi jab min pehle aaye.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_56_Maximum_Difference_Smaller_Before_Larger.cpp -o main && ./main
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
    for (auto &x : a) {
        cin >> x;
    }
    long long lo = a[0], best = 0;
    for (long long x : a) {
        lo = min(lo, x);
        best = max(best, x - lo);
    }
    cout << best << "\n";
}
