/*
============================================================================
  Q 104. Reverse an Array
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Reverse the array in place and print it.

  Input       : n, then n integers
  Output      : Reversed array
  Constraints : Not stated

  Example 1
    Input:
      5
      1 2 3 4 5
    Output:
      5 4 3 2 1

  Example 2
    Input:
      2
      10 20
    Output:
      20 10

  HINGLISH ME SAMJHO
  Idea : Do pointers, ek aage ek peeche, swap karke beech me aao.

  Steps :
    1. l < r tak chalao.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_104_Reverse_an_Array.cpp -o main && ./main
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
    for (int l = 0, r = n - 1; l < r; l++, r--) {
        swap(a[l], a[r]);
    }
    for (int x : a) {
        cout << x << " ";
    }
}
