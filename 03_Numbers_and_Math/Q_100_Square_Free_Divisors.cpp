/*
============================================================================
  Q 100. Square-Free Divisors
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Count the divisors of N, other than 1, that are not divisible by any perfect square above
  1.

  Input       : One integer N
  Output      : The count
  Constraints : N < 10^9, prime factors ≤ 19

  Example 1
    Input:
      20
    Output:
      3

  Example 2
    Input:
      72
    Output:
      3

  Note: With d distinct prime factors the answer is 2^d − 1.

  HINGLISH ME SAMJHO
  Idea : Square-free divisor me har prime ek hi baar aa sakta hai. d alag primes ho to har
         prime lo ya chhodo: 2^d, aur 1 ko hatao.

  Steps :
    1. Alag prime factors gino.
    2. Answer 2^d - 1.
    3. 20 = 2² × 5: d = 2, answer 3 (2, 5, 10).

  Complexity : Time O(√N)

  Run : g++ -std=c++17 Q_100_Square_Free_Divisors.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SQUARE-FREE DIVISORS — 2^(distinct primes) - 1
// ────────────────────────────────────────────────────────────────────────────
// Square-free divisor me har prime max EK baar.
// d alag primes -> har prime lo ya na lo = 2^d. "Kuch nahi liya" = 1, hatao.
// Bas N ke alag prime factors gino (sqrt(N) tak).
// COMPLEX: Time O(sqrt N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── countSquareFree: 1 ke alawa square-free divisors ────────────────────────
//   1) p = 2 se sqrt tak: divide ho to d++, poora nikaal do
//   2) Bacha n > 1 -> ek bada prime, d++
//   3) (1 << d) - 1
long long countSquareFree(long long n) {
    int d = 0;
    for (long long p = 2; p * p <= n; p++) {
        if (n % p == 0) {
            d++;
            while (n % p == 0) {
                n /= p;
            }
        }
    }
    if (n > 1) {
        d++;
    }
    return (1LL << d) - 1;
}

int main() {
    long long n;
    cin >> n;
    cout << countSquareFree(n) << "\n";
    return 0;
}
