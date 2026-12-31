/*
============================================================================
  Q 69. Repeated Digit Sum
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Day 4, Slot 1

  PROBLEM STATEMENT
  Take the digit sum of N, multiply it by R, and keep adding digits until one digit remains.
  If R is 0, print 0.

  Input       : N, then R
  Output      : A single digit
  Constraints : 0 < N ≤ 1000, 0 ≤ R ≤ 50

  Example 1
    Input:
      99
      3
    Output:
      9

  Example 2
    Input:
      1234
      2
    Output:
      2

  Note: The second sample uses N = 1234, which is above the stated limit.

  HINGLISH ME SAMJHO
  Idea : Digit sum nikaalo, R se multiply karo, phir jab tak ek digit na bache tab tak
         digits jodte raho.

  Steps :
    1. R = 0 ho to seedha 0 print karo.
    2. s = digitSum(N) × R.
    3. while s > 9: s = digitSum(s).
    4. Example: 99, R = 3: 18 × 3 = 54, phir 5 + 4 = 9.

  Complexity : Time O(digits)

  Run : g++ -std=c++17 Q_69_Repeated_Digit_Sum.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int digitSum(int x) {
    int s = 0;
    for (; x; x /= 10) {
        s += x % 10;
    }
    return s;
}

int main() {
    int n, r;
    cin >> n >> r;
    int s = digitSum(n) * r;
    while (s > 9) {
        s = digitSum(s);
    }
    cout << s << "\n";
}
