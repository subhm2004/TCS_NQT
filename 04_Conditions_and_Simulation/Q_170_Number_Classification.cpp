/*
============================================================================
  Q 170. Number Classification
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q34, Ninja

  PROBLEM STATEMENT
  Label each number PE, PO, NE, NO or Z for positive even, positive odd, negative even,
  negative odd or zero.

  Input       : T, then T numbers
  Output      : T labels, one per line
  Constraints : 1 ≤ T ≤ 100, −10^6 ≤ num ≤ 10^6

  Example 1
    Input:
      5
      4
      -3
      0
      -8
      7
    Output:
      PE
      NO
      Z
      NE
      PO

  Example 2
    Input:
      2
      -1
      2
    Output:
      NO
      PE

  Note: In C++ and Java, −3 % 2 is −1, so test for ≠ 0.

  HINGLISH ME SAMJHO
  Idea : Pehle zero check, phir sign, phir parity.

  Dhyan rakhna : C++ me -3 % 2 = -1 hota hai, isliye odd ke liye '!= 0' likho, '== 1' nahi.

  Complexity : Time O(T)

  Run : g++ -std=c++17 Q_170_Number_Classification.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int t;
    long long x;
    cin >> t;
    while (t--) {
        cin >> x;
        if (x == 0) {
            cout << "Z\n";
        } else {
            cout << (x > 0 ? "P" : "N") << (x % 2 != 0 ? "O" : "E") << "\n";
        }
    }
}
