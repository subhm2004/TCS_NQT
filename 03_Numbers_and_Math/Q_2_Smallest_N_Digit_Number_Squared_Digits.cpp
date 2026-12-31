/*
============================================================================
  Q 2. Smallest N-Digit Number, Squared Digits
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : Posted Jan 2026

  PROBLEM STATEMENT
  Find the smallest N-digit number, with no zero digit, for which the sum of the squares of
  its digits is a perfect square.

  Input       : One integer N
  Output      : The smallest such number
  Constraints : Not stated

  Example 1
    Input:
      2
    Output:
      34

  Example 2
    Input:
      3
    Output:
      122

  Note: Known only from a one-line summary with no sample. The no-zero rule is this sheet's
        assumption: if zeros were allowed, the answer would always be 1 followed by zeros.

  HINGLISH ME SAMJHO
  Idea : N digit ke numbers chhote se bade check karo aur pehla sahi milte hi ruk jao.

  Steps :
    1. Har digit ka square jodo, sum perfect square hai ya nahi dekho.
    2. Digit 0 wale numbers chhod diye.

  Dhyan rakhna : Zero wala rule is sheet ki assumption hai, kyunki warna 10, 100, 1000 hi
                 answer aate. Paper me rule dhyan se padhna.

  Complexity : Brute force, fast enough for small N

  Run : g++ -std=c++17 Q_2_Smallest_N_Digit_Number_Squared_Digits.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SMALLEST N-DIGIT NUMBER, SQUARED DIGITS
// ────────────────────────────────────────────────────────────────────────────
// Koi digit 0 nahi, aur digits ke square ka sum perfect square.
// N chhota — 10^(N-1) se upar ek-ek check, pehla sahi wala answer.
// COMPLEX: Brute force, chhote N ke liye kaafi
// ════════════════════════════════════════════════════════════════════════════

// ── isValid: digits non-zero aur square-sum perfect square? ─────────────────
//   1) Har digit: 0 ho to false, warna d*d jodo
//   2) round(sqrt) — decimal ki galti se bachne ke liye
bool isValid(long long x) {
    int sum = 0;
    for (long long t = x; t; t /= 10) {
        int d = t % 10;
        if (d == 0) {
            return false;
        }
        sum += d * d;
    }
    int r = round(sqrt(sum));
    return r * r == sum;
}

int main() {
    int n;
    cin >> n;
    long long lo = pow(10, n - 1), hi = lo * 10;       // N-digit range [lo, hi)
    for (long long x = lo; x < hi; x++) {
        if (isValid(x)) {
            cout << x << "\n";
            return 0;
        }
    }
    return 0;
}
