/*
============================================================================
  Q 161. Student Distribution
============================================================================
  Topic    : Numbers and Math | Hard
  Kahan se : Campusmonk Q48, Digital

  PROBLEM STATEMENT
  Count the ways to put N students into R distinct rooms as equally as possible: some rooms
  get ⌊N/R⌋ and the rest ⌈N/R⌉. Print the count modulo 10^9+7.

  Input       : T, then T lines R N
  Output      : One answer per line
  Constraints : 1 ≤ R ≤ N ≤ 10^6

  Example 1
    Input:
      2
      3 6
      2 5
    Output:
      90
      20

  Example 2
    Input:
      2
      1 4
      3 3
    Output:
      1
      6

  Note: With e = N mod R, the count is N! / (product of room factorials) × C(R, e). Order
        inside a room does not count, going by the sample.

  HINGLISH ME SAMJHO
  Idea : q = N/R aur e = N%R. e rooms me q+1 students, baaki me q.

  Steps :
    1. Kaun se e rooms bade honge: C(R, e).
    2. Students baantne ke tareeke: N! / (q!^(R-e) × (q+1)!^e).
    3. Modulo me division nahi hota, isliye inverse = x^(mod-2) (Fermat).
    4. Factorials ek baar pehle se bana lo.
    5. Check: R=2, N=5: 5!/(2!·3!) × 2 = 20.

  Complexity : Time O(maxN + T·log mod)

  Run : g++ -std=c++17 Q_161_Student_Distribution.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// STUDENT DISTRIBUTION — multinomial mod 1e9+7
// ────────────────────────────────────────────────────────────────────────────
// q = N / R, e = N % R -> e rooms me q+1, baaki R-e me q students.
// Ways = C(R, e) x N! / ( (q!)^(R-e) x ((q+1)!)^e )
// MOD prime hai — inverse = x^(MOD-2) (Fermat). Factorials ek baar 10^6 tak.
// COMPLEX: Time O(maxN + T log MOD)  |  Space O(maxN)
// ════════════════════════════════════════════════════════════════════════════

const long long MOD = 1e9 + 7;

// ── power: b^e % MOD, binary exponentiation ─────────────────────────────────
//   1) e ki har bit: ON ho to r *= b
//   2) b = b*b har kadam
long long power(long long b, long long e) {
    long long r = 1;
    b %= MOD;
    for (; e; e >>= 1) {
        if (e & 1) {
            r = r * b % MOD;
        }
        b = b * b % MOD;
    }
    return r;
}

int main() {
    const int M = 1000001;
    vector<long long> f(M + 1, 1);                     // f[i] = i! % MOD
    for (int i = 1; i <= M; i++) {
        f[i] = f[i - 1] * i % MOD;
    }
    int t;
    cin >> t;
    while (t--) {
        long long r, n;
        cin >> r >> n;
        long long q = n / r, e = n % r;
        long long down = power(f[q], r - e) * power(f[q + 1], e) % MOD;          // neeche wala
        long long choose = f[r] * power(f[e] * f[r - e] % MOD, MOD - 2) % MOD;   // C(R, e)
        cout << f[n] * power(down, MOD - 2) % MOD * choose % MOD << "\n";
    }
    return 0;
}
