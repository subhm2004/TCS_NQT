/*
============================================================================
  Q 159. Nth Odd Number and Sum
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q31, Ninja

  PROBLEM STATEMENT
  Print the Nth odd number and the sum of the first N odd numbers.

  Input       : One integer N
  Output      : Two labelled lines
  Constraints : 1 ≤ N ≤ 10^6

  Example 1
    Input:
      5
    Output:
      Nth Odd: 9
      Sum of first N odds: 25

  Example 2
    Input:
      1000000
    Output:
      Nth Odd: 1999999
      Sum of first N odds: 1000000000000

  Note: The sum N² needs a 64-bit integer.

  HINGLISH ME SAMJHO
  Idea : Nth odd = 2N - 1 aur pehle N odd ka sum hamesha N².

  Steps :
    1. Loop ki zaroorat nahi.

  Dhyan rakhna : N = 10^6 par N² = 10^12, long long chahiye.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_159_Nth_Odd_Number_and_Sum.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << "Nth Odd: " << 2 * n - 1 << "\nSum of first N odds: " << n * n << "\n";
}
