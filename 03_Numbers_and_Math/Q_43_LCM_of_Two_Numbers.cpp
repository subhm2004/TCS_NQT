/*
============================================================================
  Q 43. LCM of Two Numbers
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Candidate-reported (no date)

  PROBLEM STATEMENT
  Print the least common multiple of two positive integers.

  Input       : Two integers
  Output      : Their LCM
  Constraints : Not stated

  Example 1
    Input:
      4 6
    Output:
      12

  Example 2
    Input:
      7 13
    Output:
      91

  Note: Reported by name only. Divide by the GCD before multiplying to avoid overflow.

  HINGLISH ME SAMJHO
  Idea : LCM = a / gcd × b.

  Steps :
    1. std::gcd <numeric> me hai (C++17).

  Dhyan rakhna : a × b pehle karoge to 10^9 × 10^9 ke aas-paas overflow ka risk, isliye
                 pehle divide.

  Complexity : Time O(log min(a, b))

  Run : g++ -std=c++17 Q_43_LCM_of_Two_Numbers.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <numeric>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    cout << a / gcd(a, b) * b << "\n";
}
