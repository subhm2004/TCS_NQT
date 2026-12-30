/*
============================================================================
  Q 95. Bank A or Bank B
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Two banks offer a loan of P for T years, each with several interest slabs of years and
  yearly rate. For each slab, EMI = P × r / (1 − 1 / (1 + r)^(12T)) with r the monthly rate,
  paid for the months of that slab. Print the bank with the lower total.

  Input       : P, T, N1, N1 lines years rate, N2, N2 lines years rate
  Output      : Bank A or Bank B
  Constraints : P ≤ 10^6, T ≤ 50, N1, N2 ≤ 30

  Example 1
    Input:
      10000
      20
      3
      5 9.5
      10 9.6
      5 8.5
      3
      10 6.9
      5 8.5
      5 7.9
    Output:
      Bank B

  Example 2
    Input:
      500000
      26
      3
      13 9.5
      3 6.9
      10 5.6
      3
      14 8.5
      6 7.4
      6 9.6
    Output:
      Bank A

  HINGLISH ME SAMJHO
  Idea : Har slab ki EMI formula se nikaalo, us slab ke months se multiply karo, sab jodo.
         Jis bank ka total kam wo jeeta.

  Steps :
    1. r = yearly rate / 1200.
    2. EMI = P × r / (1 - 1 / (1 + r)^(12T)).
    3. total += EMI × years × 12.
    4. Same kaam do baar hai, isliye function banaya.

  Dhyan rakhna : T poore loan ka hai, slab ka nahi.

  Complexity : Time O(N1 + N2)

  Run : g++ -std=c++17 Q_95_Bank_A_or_Bank_B.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// BANK A OR BANK B — EMI slabs ka total
// ────────────────────────────────────────────────────────────────────────────
// Har slab: r = rate / 1200 (monthly), EMI = P*r / (1 - 1/(1+r)^(12T))
// Slab ka payment = EMI x (slab years x 12). Jod = bank ka total.
// Jiska total kam wahi bank.
// COMPLEX: Time O(N1 + N2)
// ════════════════════════════════════════════════════════════════════════════

// ── bankTotal: input se ek bank ke slabs padho, total lautao ────────────────
//   1) n slabs padho
//   2) Har slab ka EMI x mahine jodo
double bankTotal(double P, double T) {
    int n;
    cin >> n;
    double sum = 0;
    while (n--) {
        double years, rate;
        cin >> years >> rate;
        double r = rate / 1200;                        // 12 mahine x 100 percent
        double emi = P * r / (1 - 1 / pow(1 + r, T * 12));
        sum += emi * years * 12;
    }
    return sum;
}

int main() {
    double P, T;
    cin >> P >> T;
    double a = bankTotal(P, T);
    double b = bankTotal(P, T);
    cout << (a < b ? "Bank A" : "Bank B") << "\n";
    return 0;
}
