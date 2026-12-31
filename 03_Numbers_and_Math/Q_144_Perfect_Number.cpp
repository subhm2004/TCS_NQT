/*
============================================================================
  Q 144. Perfect Number
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  A perfect number equals the sum of its divisors other than itself.

  Input       : One integer N
  Output      : Yes or No
  Constraints : N ≥ 1

  Example 1
    Input:
      6
    Output:
      Yes

  Example 2
    Input:
      28
    Output:
      Yes

  HINGLISH ME SAMJHO
  Idea : Divisors jodi me nikaalo aur sum karo (number khud chhod ke).

  Steps :
    1. sum 1 se shuru, d = 2 se √n tak.
    2. d aur n/d dono jodo, same ho to ek baar.

  Dhyan rakhna : 1 perfect nahi hai.

  Complexity : Time O(√N)

  Run : g++ -std=c++17 Q_144_Perfect_Number.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long s = n > 1 ? 1 : 0;
    for (long long d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            s += d;
            if (d != n / d) {
                s += n / d;
            }
        }
    }
    cout << (s == n ? "Yes" : "No") << "\n";
}
