/*
============================================================================
  Q 148. Octal to Decimal
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q4, Ninja

  PROBLEM STATEMENT
  Convert an octal number, given as a string, to decimal.

  Input       : One octal string
  Output      : Decimal value
  Constraints : Length ≤ 10, digits 0–7

  Example 1
    Input:
      17
    Output:
      15

  Example 2
    Input:
      144
    Output:
      100

  HINGLISH ME SAMJHO
  Idea : Left se digit padho: value = value × 8 + digit.

  Steps :
    1. 144 ke liye: 1, phir 1×8+4 = 12, phir 12×8+4 = 100.
    2. Isi trick se kisi bhi base ko decimal me badal sakte ho.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_148_Octal_to_Decimal.cpp -o main && ./main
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
        v = v * 8 + (c - '0');
    }
    cout << v << "\n";
}
