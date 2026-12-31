/*
============================================================================
  Q 72. Balance Stars and Hashes
============================================================================
  Topic    : Strings | Easy
  Kahan se : September 2023, Day 1, Slot 1

  PROBLEM STATEMENT
  A string of * and # is valid when both occur equally often. Print the count of * minus the
  count of #.

  Input       : One string
  Output      : Positive, negative or 0
  Constraints : Not stated

  Example 1
    Input:
      ###***
    Output:
      0

  Example 2
    Input:
      ***#
    Output:
      2

  HINGLISH ME SAMJHO
  Idea : Star par +1, hash par -1. End ka number hi answer.

  Steps :
    1. Positive matlab star zyada, negative matlab hash zyada.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_72_Balance_Stars_and_Hashes.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int d = 0;
    for (char c : s) {
        d += c == '*' ? 1 : -1;
    }
    cout << d << "\n";
}
