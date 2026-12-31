/*
============================================================================
  Q 38. Reverse the Digits of a Number
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 2026, Shift 2 (no date given)

  PROBLEM STATEMENT
  Reverse the digits of N. Keep the minus sign, and drop zeros that end up at the front.

  Input       : One integer N
  Output      : Reversed number
  Constraints : Not stated

  Example 1
    Input:
      12345
    Output:
      54321

  Example 2
    Input:
      -678
    Output:
      -876

  HINGLISH ME SAMJHO
  Idea : r = r × 10 + n % 10, n = n / 10.

  Steps :
    1. 120 ka ulta 021 yaani 21, zero apne aap hat jata hai.
    2. C++ me -678 % 10 = -8 hota hai, isliye minus sign bhi sahi rehta hai.

  Dhyan rakhna : Python me negative ka % alag hota hai, wahan sign alag sambhalna padega.

  Complexity : Time O(digits)

  Run : g++ -std=c++17 Q_38_Reverse_the_Digits_of_a_Number.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, r = 0;
    cin >> n;
    for (; n; n /= 10) {
        r = r * 10 + n % 10;  // C++ me negative n par bhi sahi chalta hai
    }
    cout << r << "\n";
}
