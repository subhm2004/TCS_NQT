/*
============================================================================
  Q 150. Reversed Number Divisibility
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q8, Ninja

  PROBLEM STATEMENT
  Reverse the digits of N. If the result is divisible by K, print Approved, otherwise
  Pending.

  Input       : N, then K
  Output      : The reversed number, then the status
  Constraints : 1 ≤ N ≤ 10^9, 1 ≤ K ≤ 100

  Example 1
    Input:
      1234
      4
    Output:
      4321
      Pending

  Example 2
    Input:
      120
      7
    Output:
      21
      Approved

  Note: 4321 leaves remainder 1 when divided by 4, so the status is Pending.

  HINGLISH ME SAMJHO
  Idea : Number ulta karo, phir % K check karo.

  Steps :
    1. r = r × 10 + last digit, aur n = n / 10.
    2. r % K == 0 to Approved.

  Dhyan rakhna : 10^9 tak ka reverse int se bahar ja sakta hai (jaise 1999999999 type), long
                 long lo.

  Complexity : Time O(digits)

  Run : g++ -std=c++17 Q_150_Reversed_Number_Divisibility.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, k, r = 0;
    cin >> n >> k;
    for (; n; n /= 10) {
        r = r * 10 + n % 10;
    }
    cout << r << "\n" << (r % k == 0 ? "Approved" : "Pending") << "\n";
}
