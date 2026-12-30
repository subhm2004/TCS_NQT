/*
============================================================================
  Q 74. Fullest Row in the Parking Lot
============================================================================
  Topic    : Matrix and Grid | Easy
  Kahan se : Day 1, Slot 2

  PROBLEM STATEMENT
  A parking lot is an R×C grid of 0 (empty) and 1 (full). Print the 1-based row with the
  most full spaces.

  Input       : R, C, then R×C values
  Output      : Row number
  Constraints : Values are 0 or 1

  Example 1
    Input:
      3
      3
      0 1 0
      1 1 0
      1 1 1
    Output:
      3

  Example 2
    Input:
      4
      3
      0 1 0
      1 1 0
      1 0 1
      1 1 1
    Output:
      4

  Note: On a tie this sheet prints the first such row.

  HINGLISH ME SAMJHO
  Idea : Har row ka sum nikaalo (1 hi ginne hain), sabse bada jis row ka ho wo answer.

  Steps :
    1. Strict > se compare, tie me pehli row.

  Dhyan rakhna : Row number 1 se shuru hota hai.

  Complexity : Time O(R·C)

  Run : g++ -std=c++17 Q_74_Fullest_Row_in_the_Parking_Lot.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int r, c, best = -1, ans = 0;
    cin >> r >> c;
    for (int i = 1; i <= r; i++) {
        int s = 0, x;
        for (int j = 0; j < c; j++) {
            cin >> x;
            s += x;
        }
        if (s > best) {
            best = s;
            ans = i;
        }
    }
    cout << ans << "\n";
}
