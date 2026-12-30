/*
============================================================================
  Q 143. First N Fibonacci Terms
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print the first N terms of the Fibonacci series starting from 0.

  Input       : One integer N
  Output      : N terms
  Constraints : N ≥ 1

  Example 1
    Input:
      7
    Output:
      0 1 1 2 3 5 8

  Example 2
    Input:
      1
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : a = 0, b = 1. a print karo, phir dono aage khiskao.

  Dhyan rakhna : N 93 se bada ho to long long se bahar.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_143_First_N_Fibonacci_Terms.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long a = 0, b = 1;
    while (n--) {
        cout << a << " ";
        long long c = a + b;
        a = b;
        b = c;
    }
}
