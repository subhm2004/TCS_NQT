/*
============================================================================
  Q 188. Minimum Coin Change
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Campusmonk Q43, Digital

  PROBLEM STATEMENT
  With unlimited coins of the given values, find the fewest coins that make amount A. Print
  −1 if it cannot be made.

  Input       : N, then N coin values, then A
  Output      : Minimum number of coins
  Constraints : 1 ≤ N ≤ 20, 1 ≤ A ≤ 10^4

  Example 1
    Input:
      3
      1 5 10
      27
    Output:
      5

  Example 2
    Input:
      1
      2
      3
    Output:
      -1

  Note: 27 = 10 + 10 + 5 + 1 + 1, which is 5 coins. The source's own explanation also
        reaches 5.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Greedy har coin system me sahi nahi. Saare combinations exponential hain, par
               amount x ka answer sirf chhote amounts x - c par depend karta hai.

  State      : dp[x] = amount x banane ke liye minimum coins.

  Transition :
    - Aakhri coin c maano: dp[x] = min over c of dp[x - c] + 1.

  Base case  : dp[0] = 0, baaki infinity.

  Order      : x = 1 se A. Ek coin baar-baar use ho sakta hai, isliye amount chhote se bade.

  Answer     : dp[A], infinity ho to -1.

  Space      : O(A).

  Dry run (Example 1):
    amount -> minimum coins
    0:0  1:1  2:2  3:3  4:4  5:1  6:2  7:3  8:4  9:5
    10:1  11:2  12:3  13:4  14:5  15:2  16:3  17:4  18:5  19:6
    20:2  21:3  22:4  23:5  24:6  25:3  26:4  27:5
    Answer = dp[27] = 5, coins: 10 + 10 + 5 + 1 + 1

  Common galtiyan:
    - Greedy: coins 1 3 4, amount 6 par 4+1+1 = 3 coins deta hai, sahi 3+3 = 2.
    - INF ko INT_MAX rakh ke +1 karoge to overflow. 1e9 rakho.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·A), Space O(A)

  Run : g++ -std=c++17 Q_188_Minimum_Coin_Change.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MINIMUM COIN CHANGE — har coin kitni bhi baar
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(x) = amount x ke min coins = min(f(x - c) + 1)
// solveTab : dp[x] = min over c (dp[x - c] + 1)
// Na ban sake -> -1. INF = "namumkin".
// COMPLEX: Time O(A * N)  |  Space O(A)
// ════════════════════════════════════════════════════════════════════════════

const int INF = 1e9;

// ── f: amount x ke liye minimum coins ───────────────────────────────────────
//   1) x == 0 -> 0
//   2) Har coin c <= x: f(x - c) + 1 ka min
int f(int x, const vector<int> &a, vector<int> &memo) {
    if (x == 0) {
        return 0;
    }
    if (memo[x] != -1) {
        return memo[x];
    }
    int best = INF;
    for (int c : a) {
        if (c <= x) {
            best = min(best, f(x - c, a, memo) + 1);
        }
    }
    return memo[x] = min(best, INF);
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const vector<int> &a, int A) {
    vector<int> memo(A + 1, -1);
    int r = f(A, a, memo);
    return r >= INF ? -1 : r;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: dp[0] = 0, baaki INF ──────────────────────────────────────────
//   1) x = 1..A, har coin: dp[x] = min(dp[x], dp[x-c] + 1)
int solveTab(const vector<int> &a, int A) {
    vector<int> dp(A + 1, INF);
    dp[0] = 0;
    for (int x = 1; x <= A; x++) {
        for (int c : a) {
            if (c <= x) {
                dp[x] = min(dp[x], dp[x - c] + 1);
            }
        }
    }
    return dp[A] >= INF ? -1 : dp[A];
}

int main() {
    int n, A;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cin >> A;
    cout << solveTab(a, A) << "\n";
    return 0;
}
