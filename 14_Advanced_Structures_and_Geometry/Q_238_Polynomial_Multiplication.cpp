/*
============================================================================
  Q 238. Polynomial Multiplication
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q99, Prime

  PROBLEM STATEMENT
  Multiply two polynomials given by their coefficients from degree 0 upwards. The limits
  call for an FFT.

  Input       : N, N+1 coefficients, M, M+1 coefficients
  Output      : N+M+1 coefficients
  Constraints : 1 ≤ N, M ≤ 10^5, 0 ≤ coefficient ≤ 100

  Example 1
    Input:
      2
      1 2 1
      2
      1 1 1
    Output:
      1 3 4 3 1

  Example 2
    Input:
      1
      0 5
      1
      2 3
    Output:
      0 10 15

  HINGLISH ME SAMJHO
  Idea : FFT: coefficients ko points par values me badlo, values multiply karo, phir wapas.

  Steps :
    1. Size ko power of 2 banao jo N + M + 1 se bada ho.
    2. Dono ka FFT, element-wise multiply, inverse FFT.
    3. Har answer ko llround se integer banao.

  Dhyan rakhna : Seedha double loop 10^5 × 10^5 par time out hoga. Rounding zaroori hai
                 kyunki FFT decimals me chalta hai.

  Complexity : Time O(S log S), S = N + M

  Run : g++ -std=c++17 Q_238_Polynomial_Multiplication.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// POLYNOMIAL MULTIPLICATION — FFT
// ────────────────────────────────────────────────────────────────────────────
// Seedha guna O(N * M) — 10^5 par bahut slow.
// FFT: coefficients ko points par values me badlo (O(N log N)), point-wise guna,
// phir inverse FFT se wapas coefficients. Size = N + M + 1 se bada 2 ka power.
// Answer double me aata hai — llround se integer.
// COMPLEX: Time O((N + M) log(N + M))
// ════════════════════════════════════════════════════════════════════════════

typedef complex<double> cd;

// ── fft: in-place FFT (inv = true -> inverse) ───────────────────────────────
//   1) Bit-reversal order me rakho
//   2) len = 2, 4, 8 ...: butterfly u + v*w, u - v*w
//   3) Inverse me end par n se divide
void fft(vector<cd> &a, bool inv) {
    int n = a.size();
    for (int i = 1, j = 0; i < n; i++) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1) {
            j ^= bit;
        }
        j ^= bit;
        if (i < j) {
            swap(a[i], a[j]);
        }
    }
    const double PI = acos(-1.0);
    for (int len = 2; len <= n; len <<= 1) {
        vector<cd> w(len / 2);
        for (int k = 0; k < len / 2; k++) {
            w[k] = polar(1.0, 2 * PI * k / len * (inv ? -1 : 1));
        }
        for (int i = 0; i < n; i += len) {
            for (int k = 0; k < len / 2; k++) {
                cd u = a[i + k], v = a[i + k + len / 2] * w[k];
                a[i + k] = u + v;
                a[i + k + len / 2] = u - v;
            }
        }
    }
    if (inv) {
        for (cd &x : a) {
            x /= n;
        }
    }
}

int main() {
    int n, m, x;
    cin >> n;
    vector<cd> a, b;
    for (int i = 0; i <= n; i++) {
        cin >> x;
        a.push_back(x);
    }
    cin >> m;
    for (int i = 0; i <= m; i++) {
        cin >> x;
        b.push_back(x);
    }
    int s = 1;
    while (s < n + m + 1) {
        s *= 2;                      // 2 ka power
    }
    a.resize(s);
    b.resize(s);
    fft(a, false);
    fft(b, false);
    for (int i = 0; i < s; i++) {
        a[i] *= b[i];          // point-wise guna
    }
    fft(a, true);
    for (int i = 0; i <= n + m; i++) {
        cout << llround(a[i].real()) << " ";
    }
    return 0;
}
