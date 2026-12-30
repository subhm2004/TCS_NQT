/*
============================================================================
  Q 44. Maximum Sum of a Window of Size K
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Candidate-reported (no date)

  PROBLEM STATEMENT
  Find the largest sum of any K consecutive elements.

  Input       : n K, then n integers
  Output      : Maximum window sum
  Constraints : Not stated

  Example 1
    Input:
      6 3
      2 1 5 1 3 2
    Output:
      9

  Example 2
    Input:
      3 1
      -4 -2 -9
    Output:
      -2

  Note: Reported by name only.

  HINGLISH ME SAMJHO
  Idea : Pehli window ka sum nikaalo, phir ek element jodo aur ek hatao.

  Steps :
    1. sum += a[i] - a[i - k].
    2. best ko pehli window ke sum se shuru karo.

  Dhyan rakhna : best = 0 se start kiya to sab negative wale case me galat.

  Complexity : Time O(n)

  Run : g++ -std=c++17 Q_44_Maximum_Sum_of_a_Window_of_Size_K.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    long long sum = accumulate(a.begin(), a.begin() + k, 0LL), best = sum;
    for (int i = k; i < n; i++) {
        sum += a[i] - a[i - k];
        best = max(best, sum);
    }
    cout << best << "\n";
}
