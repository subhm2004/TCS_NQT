/*
============================================================================
  Q 96. Primes as Sums of Consecutive Primes
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  5 = 2 + 3 and 17 = 2 + 3 + 5 + 7. Count the primes up to N that equal a sum of consecutive
  primes starting from 2, using at least two of them.

  Input       : One integer N
  Output      : The count
  Constraints : 2 < N ≤ 12,000,000,000

  Example 1
    Input:
      20
    Output:
      2

  Example 2
    Input:
      3
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : 2 se shuru karke primes jodte jao: 2, 5, 10, 17, 28, 41... Jo sum khud prime ho use
         gino.

  Steps :
    1. Sum N se bada ho jaye to ruk jao.
    2. Prime check √n tak ke primes se.
    3. N = 12 arab par bhi sirf kuch hazaar primes jodne padte hain.

  Dhyan rakhna : Akela 2 nahi ginna, kam se kam do primes ka sum chahiye.

  Complexity : Time O(√N) ke aas-paas primes, har sum ka trial division

  Run : g++ -std=c++17 Q_96_Primes_as_Sums_of_Consecutive_Primes.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// PRIMES AS SUMS OF CONSECUTIVE PRIMES
// ────────────────────────────────────────────────────────────────────────────
// 2 + 3 + 5 + ... jodte jao jab tak sum N se upar na jaye.
// Har sum (kam se kam do primes ka) prime hai to gino.
// COMPLEX: Time ~ O(sqrt N) primes, har sum par trial division
// ════════════════════════════════════════════════════════════════════════════

// ── isPrime: sqrt tak trial division ────────────────────────────────────────
//   1) n < 2 -> false
//   2) d*d <= n tak divide check
bool isPrime(long long n) {
    if (n < 2) {
        return false;
    }
    for (long long d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n, sum = 0;
    cin >> n;
    int count = 0;
    for (long long p = 2; sum + p <= n; p++) {
        if (!isPrime(p)) {
            continue;
        }
        sum += p;
        if (p > 2 && isPrime(sum)) {
            count++;            // p > 2: akela "2" nahi ginna
        }
    }
    cout << count << "\n";
    return 0;
}
