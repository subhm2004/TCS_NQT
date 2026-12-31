/*
============================================================================
  Q 37. Right-Angled Star Triangle
============================================================================
  Topic    : Patterns | Easy
  Kahan se : 2026, Shift 1 (no date given)

  PROBLEM STATEMENT
  Print N rows of stars. Row i has i stars with no spaces.

  Input       : One integer N
  Output      : The pattern
  Constraints : Not stated

  Example 1
    Input:
      5
    Output:
      *
      **
      ***
      ****
      *****

  Example 2
    Input:
      1
    Output:
      *

  HINGLISH ME SAMJHO
  Idea : Row i me i stars. string(i, '*') se poori row ban jati hai.

  Dhyan rakhna : Is version me stars ke beech space nahi hai.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_37_Right_Angled_Star_Triangle.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << string(i, '*') << "\n";
    }
}
