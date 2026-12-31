/*
============================================================================
  Q 146. Fast Power
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Compute B^E without a power function.

  Input       : B E
  Output      : B^E
  Constraints : Non-negative integers

  Example 1
    Input:
      2 10
    Output:
      1024

  Example 2
    Input:
      3 0
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Exponent ko binary me dekho. Bit 1 ho to result me multiply, base har baar square.

  Steps :
    1. 2^10: 10 = 1010, to 2^2 × 2^8.

  Dhyan rakhna : Last square ki zaroorat na ho to mat karo, warna bina kaam ke overflow.

  Complexity : Time O(log E)

  Run : g++ -std=c++17 Q_146_Fast_Power.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long b, e, r = 1;
    cin >> b >> e;
    while (e) {
        if (e & 1) {
            r *= b;
        }
        e >>= 1;
        if (e) {
            b *= b;
        }
    }
    cout << r << "\n";
}
