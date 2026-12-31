/*
============================================================================
  Q 75. Guests on the Cruise
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Day 2, Slot 1

  PROBLEM STATEMENT
  Every hour E[i] guests enter and L[i] leave. Find the largest number of guests on board at
  the end of any hour.

  Input       : T, then T values of E, then T values of L
  Output      : Maximum guests
  Constraints : 1 ≤ T ≤ 25, 0 ≤ E[i], L[i] ≤ 500

  Example 1
    Input:
      5
      7 0 5 1 3
      1 2 1 3 4
    Output:
      8

  Example 2
    Input:
      4
      3 5 2 0
      0 2 4 4
    Output:
      6

  HINGLISH ME SAMJHO
  Idea : Har ghante current += entry - exit, aur maximum yaad rakho.

  Steps :
    1. Dono arrays pehle padh lo.

  Dhyan rakhna : Maximum ghante ke end ka count hai, entry aur exit dono ke baad.

  Complexity : Time O(T)

  Run : g++ -std=c++17 Q_75_Guests_on_the_Cruise.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<int> e(t), l(t);
    for (int &x : e) {
        cin >> x;
    }
    for (int &x : l) {
        cin >> x;
    }
    int cur = 0, best = 0;
    for (int i = 0; i < t; i++) {
        cur += e[i] - l[i];
        best = max(best, cur);
    }
    cout << best << "\n";
}
