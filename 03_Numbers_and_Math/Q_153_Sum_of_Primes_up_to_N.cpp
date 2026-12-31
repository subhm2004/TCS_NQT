/*
============================================================================
  Q 153. Sum of Primes up to N
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q17, Ninja

  PROBLEM STATEMENT
  Add all primes from 1 to N.

  Input       : One integer N
  Output      : The sum
  Constraints : 1 ≤ N ≤ 10^6

  Example 1
    Input:
      10
    Output:
      17

  Example 2
    Input:
      1
    Output:
      0

  Note: Use a sieve for the upper limit.

  HINGLISH ME SAMJHO
  Idea : Sieve of Eratosthenes: har prime ke multiples ko cut kar do.

  Steps :
    1. p × p se shuru karo, usse chhote multiples pehle hi cut ho chuke.
    2. Jo bacha wo prime, use sum me jodo.

  Dhyan rakhna : Sum long long me lo, 10^6 tak ka sum int se bada hai.

  Complexity : Time O(N log log N)

  Run : g++ -std=c++17 Q_153_Sum_of_Primes_up_to_N.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<char> comp(n + 1, 0);
    long long sum = 0;
    for (long long p = 2; p <= n; p++) {
        if (!comp[p]) {
            sum += p;
            for (long long q = p * p; q <= n; q += p) {
                comp[q] = 1;
            }
        }
    }
    cout << sum << "\n";
}
