/*
============================================================================
  Q 33. Selection Sort Stopped After P Passes
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : Posted Aug 2026

  PROBLEM STATEMENT
  Run selection sort for only P passes and print the array as it stands. Each pass swaps the
  smallest remaining value into place.

  Input       : n, then n integers, then P
  Output      : Array after P passes
  Constraints : Not stated

  Example 1
    Input:
      5
      64 25 12 22 11
      2
    Output:
      11 12 25 22 64

  Example 2
    Input:
      3
      3 1 1
      1
    Output:
      1 3 1

  Note: Two candidates named it but gave no statement. The first sample is a prep site's
        rebuild.

  HINGLISH ME SAMJHO
  Idea : Normal selection sort, bas outer loop P baar.

  Steps :
    1. min(p, n - 1) tak chalao.
    2. Strict < se leftmost minimum milta hai.
    3. 64 25 12 22 11, P = 2: 11 12 25 22 64.

  Dhyan rakhna : sort() se answer galat aayega, kyunki beech ki state chahiye.

  Complexity : Time O(P·N)

  Run : g++ -std=c++17 Q_33_Selection_Sort_Stopped_After_P_Passes.cpp -o main && ./main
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
    int p;
    cin >> p;
    for (int i = 0; i < min(p, n - 1); i++) {
        int mn = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[mn]) mn = j;  // strict <, taaki leftmost minimum mile
        swap(a[i], a[mn]);
    }
    for (int x : a) cout << x << " ";
}
