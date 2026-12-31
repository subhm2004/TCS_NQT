/*
============================================================================
  Q 1. Tallest Billboard
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : 31 Jan 2025, TCS TAG round

  PROBLEM STATEMENT
  Weld rods into two supports of equal height, using each rod at most once. Print the
  greatest possible height, or 0.

  Input       : n, then n rod lengths
  Output      : Tallest height
  Constraints : Not stated

  Example 1
    Input:
      4
      1 2 3 6
    Output:
      6

  Example 2
    Input:
      5
      1 2 3 4 5
    Output:
      7

  Note: Same as LeetCode 956.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har rod ke 3 options hain (left, right, chhodo), yaani 3^N raaste. Par aage
               ke faisle ke liye sirf itna pata hona kaafi hai ki dono supports me kitna
               farq hai. Bahut saare raaste same farq par aa jate hain, isliye DP.

  State      : dp[d] = jab dono supports ka farq d ho, tab CHHOTE support ki maximum height.

  Transition :
    - Rod r chhodo: dp[d] same.
    - Rod bade support par: farq d + r, chhota same. new[d + r] = max(new[d + r], dp[d]).
    - Rod chhote support par: farq |d - r|, chhota support min(d, r) se badha. new[|d - r|]
      = max(.., dp[d] + min(d, r)).

  Base case  : dp[0] = 0 (dono khali), baaki -1 yaani possible nahi.

  Order      : Ek-ek rod lo. Har rod ke liye purane dp se naya dp banao.

  Answer     : dp[0], kyunki farq 0 matlab dono barabar.

  Space      : Do 1D arrays kaafi hain: O(sum).

  Dry run (Example 1):
    shuru   : farq 0 -> 0
    rod 1   : farq 0 -> 0, farq 1 -> 0
    rod 2   : farq 0 -> 0, farq 1 -> 1, farq 2 -> 0, farq 3 -> 0
    rod 3   : farq 0 -> 3, farq 1 -> 2, farq 2 -> 2, farq 3 -> 0, farq 4 -> 1, farq 5 -> 0, farq 6 -> 0
    rod 6   : farq 0 -> 6, farq 1 -> 5, farq 2 -> 5, farq 3 -> 3, farq 4 -> 4, farq 5 -> 3, farq 6 -> 3, farq 7 -> 2, farq 8 -> 2, farq 9 -> 0, farq 10 -> 1, farq 11 -> 0, farq 12 -> 0
    Answer = dp[farq 0] = 6

  Common galtiyan:
    - Purane dp ko hi update kiya to same rod do baar lag jayegi. Isliye copy 'nw' banayi
      hai.
    - dp me lambe support ki height rakhoge to transition ulta ho jayega, state ek hi tarah
      pakdo.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N × sum), Space O(sum) (memo me O(N × sum))

  Run : g++ -std=c++17 Q_1_Tallest_Billboard.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// TALLEST BILLBOARD — dono supports ka FARQ state me
// ────────────────────────────────────────────────────────────────────────────
// Har rod: chhodo, bade par (d + r), chhote par (|d - r|).
// solveME  : f(i, d) = rods i se aage, farq d — chhota support aur kitna badhega
// solveTab : dp[d] = farq d par chhote support ki max height (-1 = namumkin)
// Answer: farq 0 par height.
// COMPLEX: Time O(N * S)  |  Space O(S)
// ════════════════════════════════════════════════════════════════════════════

const int BAD = -1e9;

// ── f: rods i se aage, farq d ───────────────────────────────────────────────
//   1) End me d == 0 -> 0, warna BAD
//   2) max(chhodo, bade par, min(d, r) + chhote par)
int f(int i, int d, const vector<int> &a, vector<vector<int>> &memo) {
    if (i == (int)a.size()) {
        return d == 0 ? 0 : BAD;
    }
    if (memo[i][d] != -1) {
        return memo[i][d];
    }
    int best = f(i + 1, d, a, memo);                                         // rod chhod di
    best = max(best, f(i + 1, d + a[i], a, memo));                           // bade support par
    best = max(best, min(d, a[i]) + f(i + 1, abs(d - a[i]), a, memo));       // chhote support par
    return memo[i][d] = best;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const vector<int> &a) {
    int S = accumulate(a.begin(), a.end(), 0);
    vector<vector<int>> memo(a.size(), vector<int>(S + 1, -1));
    return f(0, 0, a, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: har rod ke baad naya dp ───────────────────────────────────────
//   1) nw = dp (rod chhodi)
//   2) Bade par: nw[d+r] = max(dp[d])
//   3) Chhote par: nw[|d-r|] = max(dp[d] + min(d, r))
int solveTab(const vector<int> &a) {
    int S = accumulate(a.begin(), a.end(), 0);
    vector<int> dp(S + 1, -1);
    dp[0] = 0;
    for (int r : a) {
        vector<int> nw = dp;                           // rod chhodne wala case
        for (int d = 0; d <= S; d++) {
            if (dp[d] < 0) {
                continue;                   // ye farq ban hi nahi sakta
            }
            if (d + r <= S) {
                nw[d + r] = max(nw[d + r], dp[d]);
            }
            int e = abs(d - r);
            nw[e] = max(nw[e], dp[d] + min(d, r));
        }
        dp = nw;
    }
    return dp[0];
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cout << solveTab(a) << "\n";
    return 0;
}
