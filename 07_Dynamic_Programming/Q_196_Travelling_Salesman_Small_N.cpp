/*
============================================================================
  Q 196. Travelling Salesman, Small N
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q88, Prime

  PROBLEM STATEMENT
  Start at city 0, visit every city once and return. Find the shortest tour with bitmask DP.

  Input       : N, then the N×N distance matrix
  Output      : Shortest tour length
  Constraints : 2 ≤ N ≤ 15

  Example 1
    Input:
      4
      0 10 15 20
      10 0 35 25
      15 35 0 30
      20 25 30 0
    Output:
      80

  Example 2
    Input:
      2
      0 7
      3 0
    Output:
      10

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Saare orders (N-1)! hain. Par agar same cities ghoom ke same city par khade
               ho, to pehle kis order me ghoome usse aage koi farq nahi padta. Isliye (set,
               last city) state kaafi hai.

  State      : dp[mask][i] = mask wali cities ghoom chuke, abhi city i par, minimum
               distance. mask ka bit j = 1 matlab city j ho chuki.

  Transition :
    - Nayi city j (jo mask me nahi): dp[mask | 1<<j][j] = min(.., dp[mask][i] + dist[i][j]).

  Base case  : dp[1][0] = 0, sirf city 0.

  Order      : mask 1 se 2^N - 1. Naya mask hamesha bada hota hai, isliye order apne aap
               sahi.

  Answer     : min over i of dp[full][i] + dist[i][0].

  Space      : O(2^N × N).

  Dry run (Example 1):
    {ghoomi hui cities} : last city = distance
    {0} : last 0 = 0
    {0,1} : last 1 = 10
    {0,2} : last 2 = 15
    {0,3} : last 3 = 20
    {0,1,2} : last 1 = 50, last 2 = 45
    {0,1,3} : last 1 = 45, last 3 = 35
    {0,2,3} : last 2 = 50, last 3 = 45
    {0,1,2,3} : last 1 = 70, last 2 = 65, last 3 = 75
    Wapas 0 par: 70+10=80, 65+15=80, 75+20=95  => 80

  Common galtiyan:
    - Wapas city 0 par aane ka distance jodna mat bhoolo.
    - N 20 se upar ho to ye nahi chalega, 2^N bahut bada ho jata hai.
    - 1 << j likho, 2^j nahi. C++ me ^ XOR hai.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(2^N · N²), Space O(2^N · N)

  Run : g++ -std=c++17 Q_196_Travelling_Salesman_Small_N.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// TRAVELLING SALESMAN (small N) — bitmask DP
// ────────────────────────────────────────────────────────────────────────────
// mask = kaunsi cities ho gayi (bit j ON = city j visited).
// solveME  : f(mask, i) = mask ghoom ke i par — baaki ghoom ke 0 par lautne ka min
// solveTab : dp[mask][i] = 0 se shuru, mask ghoom ke i par khatam ka min
// COMPLEX: Time O(2^N * N^2)  |  Space O(2^N * N)
// ════════════════════════════════════════════════════════════════════════════

const int INF = 1e9;

// ── f: mask ghoom chuke, i par khade ────────────────────────────────────────
//   1) Sab ho gayi -> d[i][0] (ghar wapas)
//   2) Har unvisited j: d[i][j] + f(mask | j, j) ka min
int f(int mask, int i, const vector<vector<int>> &d, vector<vector<int>> &memo) {
    int n = d.size();
    if (mask == (1 << n) - 1) {
        return d[i][0];
    }
    if (memo[mask][i] != -1) {
        return memo[mask][i];
    }
    int best = INF;
    for (int j = 0; j < n; j++) {
        if (!(mask >> j & 1)) {
            best = min(best, d[i][j] + f(mask | 1 << j, j, d, memo));
        }
    }
    return memo[mask][i] = best;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const vector<vector<int>> &d) {
    int n = d.size();
    vector<vector<int>> memo(1 << n, vector<int>(n, -1));
    return f(1, 0, d, memo);                           // mask 1 = sirf city 0
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: dp[1][0] = 0 se aage push ─────────────────────────────────────
//   1) Har (mask, i) reachable: unvisited j par jao
//   2) End: dp[full][i] + d[i][0] ka min
int solveTab(const vector<vector<int>> &d) {
    int n = d.size();
    vector<vector<int>> dp(1 << n, vector<int>(n, INF));
    dp[1][0] = 0;
    for (int mask = 1; mask < (1 << n); mask++) {
        for (int i = 0; i < n; i++) {
            if (dp[mask][i] >= INF) {
                continue;          // yahan pahunche hi nahi
            }
            for (int j = 0; j < n; j++) {
                if (mask >> j & 1) {
                    continue;           // j ho chuki
                }
                int nm = mask | 1 << j;
                dp[nm][j] = min(dp[nm][j], dp[mask][i] + d[i][j]);
            }
        }
    }
    int best = INF;
    for (int i = 0; i < n; i++) {
        if (dp[(1 << n) - 1][i] < INF) {
            best = min(best, dp[(1 << n) - 1][i] + d[i][0]);
        }
    }
    return best;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> d(n, vector<int>(n));
    for (auto &r : d) {
        for (int &x : r) {
            cin >> x;
        }
    }
    cout << solveTab(d) << "\n";
    return 0;
}
