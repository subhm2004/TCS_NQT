/*
============================================================================
  Q 60. Binary to Decimal
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 8 May 2024, Shift 2

  PROBLEM STATEMENT
  Convert a binary number, given as a string, to decimal.

  Input       : One binary string
  Output      : Decimal value
  Constraints : Not stated

  Example 1
    Input:
      1010
    Output:
      10

  Example 2
    Input:
      0
    Output:
      0

  Note: Reported by name only.

  HINGLISH ME SAMJHO
  Idea : Left se padho: v = v × 2 + bit.

  Steps :
    1. 1010: 1, 2, 5, 10.

  Dhyan rakhna : String me padho, int me nahi. Lambi binary int me nahi aayegi.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_60_Binary_to_Decimal.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long v = 0;
    for (char c : s) {
        v = v * 2 + (c - '0');
    }
    cout << v << "\n";
}
