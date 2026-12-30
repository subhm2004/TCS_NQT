/*
============================================================================
  Q 162. Modular Exponentiation
============================================================================
  Topic    : Numbers and Math | Hard
  Kahan se : Campusmonk Q81, Prime

  PROBLEM STATEMENT
  Compute A^B mod M for very large A and B in O(log B).

  Input       : A, B, M on three lines
  Output      : A^B mod M
  Constraints : A, B ≤ 10^18, M ≤ 10^9

  Example 1
    Input:
      2
      10
      1000
    Output:
      24

  Example 2
    Input:
      3
      200
      1000000007
    Output:
      136318165

  Note: The corrected value was checked with Python's built-in pow.

  HINGLISH ME SAMJHO
  Idea : Binary exponentiation: A^13 = A^8 × A^4 × A^1 (13 = 1101).

  Steps :
    1. B ka last bit 1 ho to result me multiply.
    2. A ko square karo, B ko aadha.
    3. Har multiplication ke baad % M.

  Dhyan rakhna : A 10^18 tak hai, isliye pehle hi A % M kar lo, warna overflow. M = 1 ho to
                 answer 0.

  Complexity : Time O(log B)

  Run : g++ -std=c++17 Q_162_Modular_Exponentiation.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long a, b, m;
    cin >> a >> b >> m;
    long long r = 1 % m;
    a %= m;
    for (; b; b >>= 1) {
        if (b & 1) r = r * a % m;
        a = a * a % m;
    }
    cout << r << "\n";
}
