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

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(2^N · N²), Space O(2^N · N)

  Run : g++ -std=c++17 Q_196_Travelling_Salesman_Small_N.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int n;
vector<vector<int>> d, memo;
const int INF = 1e9;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(mask, i): mask ghoom chuke, i par khade. Baaki ghoom ke 0 par lautne ka minimum
int f(int mask, int i) {
    if (mask == (1 << n) - 1) return d[i][0];
    if (memo[mask][i] != -1) return memo[mask][i];
    int best = INF;
    for (int j = 0; j < n; j++)
        if (!(mask >> j & 1)) best = min(best, d[i][j] + f(mask | 1 << j, j));
    return memo[mask][i] = best;
}

int solveMemo() {
    memo.assign(1 << n, vector<int>(n, -1));
    return f(1, 0);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
int solveTab() {
    vector<vector<int>> dp(1 << n, vector<int>(n, INF));
    dp[1][0] = 0;
    for (int mask = 1; mask < (1 << n); mask++)
        for (int i = 0; i < n; i++) {
            if (dp[mask][i] >= INF) continue;
            for (int j = 0; j < n; j++) {
                if (mask >> j & 1) continue;  // j ho chuki
                int nm = mask | 1 << j;
                dp[nm][j] = min(dp[nm][j], dp[mask][i] + d[i][j]);
            }
        }
    int best = INF;
    for (int i = 0; i < n; i++)
        if (dp[(1 << n) - 1][i] < INF) best = min(best, dp[(1 << n) - 1][i] + d[i][0]);
    return best;
}

int main() {
    cin >> n;
    d.assign(n, vector<int>(n));
    for (auto &r : d)
        for (int &x : r) cin >> x;
    cout << solveTab() << "\n";
}
