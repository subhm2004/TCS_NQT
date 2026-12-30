/*
============================================================================
  Q 114. Rotate Array Right by K
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Rotate the array to the right by K positions. K can be larger than n.

  Input       : n, then n integers, then K
  Output      : Rotated array
  Constraints : Not stated

  Example 1
    Input:
      5
      1 2 3 4 5
      2
    Output:
      4 5 1 2 3

  Example 2
    Input:
      3
      1 2 3
      4
    Output:
      3 1 2

  HINGLISH ME SAMJHO
  Idea : Reversal trick: poori array ulti karo, phir pehle K aur baaki N-K alag-alag ulti
         karo.

  Steps :
    1. 1 2 3 4 5, K = 2: 5 4 3 2 1, phir 4 5
    2. 1 2 3.

  Dhyan rakhna : Pehle K %= N, K array se bada ho sakta hai.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_114_Rotate_Array_Right_by_K.cpp -o main && ./main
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
    int k;
    cin >> k;
    k %= n;
    reverse(a.begin(), a.end());
    reverse(a.begin(), a.begin() + k);
    reverse(a.begin() + k, a.end());
    for (int x : a) cout << x << " ";
}
