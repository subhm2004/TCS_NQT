/*
============================================================================
  Q 147. Digital Root
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Keep adding the digits of N until one digit is left.

  Input       : One integer N
  Output      : One digit
  Constraints : N ≥ 0

  Example 1
    Input:
      9875
    Output:
      2

  Example 2
    Input:
      0
    Output:
      0

  Note: Listed by the source. Its samples could not be read, so these tests are computed.

  HINGLISH ME SAMJHO
  Idea : Digits jodte raho jab tak ek digit na bache.

  Steps :
    1. Shortcut: n == 0 ho to 0, warna 1 + (n - 1) % 9.
    2. String se pehla sum lene par bahut bade number bhi chalte hain.

  Complexity : Time O(digits)

  Run : g++ -std=c++17 Q_147_Digital_Root.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long n = 0;
    for (char c : s) {
        n += c - '0';
    }
    cout << (n == 0 ? 0 : 1 + (n - 1) % 9) << "\n";
}
