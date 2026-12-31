/*
============================================================================
  Q 102. Stock Profit, One Buy and One Sell
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Given daily prices, find the best profit from buying once and selling on a later day.
  Print 0 if no profit is possible.

  Input       : n, then n prices
  Output      : Maximum profit
  Constraints : Not stated

  Example 1
    Input:
      6
      7 1 5 3 6 4
    Output:
      5

  Example 2
    Input:
      5
      7 6 4 3 1
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Har din socho: agar aaj bechu to sabse sasta kharidne ka din kaun sa tha? Iske liye
         ab tak ka minimum yaad rakho.

  Steps :
    1. lo = ab tak ka minimum price.
    2. profit = aaj ka price - lo, best me maximum rakho.

  Dhyan rakhna : Kharidna pehle hai bechna baad me, isliye poore array ka max - min galat
                 hoga.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_102_Stock_Profit_One_Buy_and_One_Sell.cpp -o main && ./main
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
    int lo = a[0], best = 0;
    for (int x : a) {
        lo = min(lo, x);
        best = max(best, x - lo);
    }
    cout << best << "\n";
}
