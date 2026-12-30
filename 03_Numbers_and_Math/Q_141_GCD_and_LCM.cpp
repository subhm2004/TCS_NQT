/*
============================================================================
  Q 141. GCD and LCM
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print the greatest common divisor and least common multiple of two integers.

  Input       : A B
  Output      : GCD:x LCM:y
  Constraints : Positive integers

  Example 1
    Input:
      12 18
    Output:
      GCD:6 LCM:36

  Example 2
    Input:
      5 7
    Output:
      GCD:1 LCM:35

  HINGLISH ME SAMJHO
  Idea : Euclid: gcd(a, b) = gcd(b, a % b), jab tak b 0 na ho. LCM = a / gcd × b.

  Dhyan rakhna : Pehle divide phir multiply, warna overflow.

  Complexity : Time O(log min(A, B))

  Run : g++ -std=c++17 Q_141_GCD_and_LCM.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

long long g(long long a, long long b) {
    return b ? g(b, a % b) : a;
}

int main() {
    long long a, b;
    cin >> a >> b;
    long long d = g(a, b);
    cout << "GCD:" << d << " LCM:" << a / d * b << "\n";
}
