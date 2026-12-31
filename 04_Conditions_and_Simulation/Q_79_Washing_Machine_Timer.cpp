/*
============================================================================
  Q 79. Washing Machine Timer
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Estimate the wash time from the weight in grams: 0 takes 0 minutes, up to 2000 takes 25,
  up to 4000 takes 35, and up to 7000 takes 45. More than 7000 is OVERLOADED, and a negative
  weight is invalid.

  Input       : One integer
  Output      : Time Estimated: X minutes, or a message
  Constraints : 0 to 7000

  Example 1
    Input:
      2000
    Output:
      Time Estimated: 25 minutes

  Example 2
    Input:
      2001
    Output:
      Time Estimated: 35 minutes

  HINGLISH ME SAMJHO
  Idea : If-else ladder.

  Steps :
    1. Pehle galat input: negative INVALID, 7000 se upar OVERLOADED.
    2. Phir 0, 2000, 4000 ki limits.

  Dhyan rakhna : 2000 par 25 aur 2001 par 35, boundary dhyan se.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_79_Washing_Machine_Timer.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;
    if (w < 0) {
        cout << "INVALID INPUT\n";
    } else if (w > 7000) {
        cout << "OVERLOADED\n";
    } else {
        cout << "Time Estimated: "
             << (w == 0      ? 0
                 : w <= 2000 ? 25
                 : w <= 4000 ? 35
                             : 45)
             << " minutes\n";
    }
}
