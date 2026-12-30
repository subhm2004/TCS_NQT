/*
============================================================================
  Q 192. Matrix Chain Multiplication
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q61, Digital

  PROBLEM STATEMENT
  Matrix i has size arr[i−1] × arr[i]. Find the minimum number of scalar multiplications
  needed to multiply the whole chain.

  Input       : N, then N+1 dimensions
  Output      : Minimum multiplications
  Constraints : 2 ≤ N ≤ 100, 1 ≤ arr[i] ≤ 100

  Example 1
    Input:
      3
      40 20 30 10
    Output:
      14000

  Example 2
    Input:
      4
      40 20 30 10 30
    Output:
      26000

  Note: The source pairs 40 20 30 10 with 26000. That value belongs to the four-matrix chain
        40 20 30 10 30, which another question bank lists correctly.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Brackets lagane ke tareeke exponential hain. Par aakhri multiplication kahan
               hoga (k) ye maan lo to left aur right dono chhoti same problems hain. Ise
               interval DP kehte hain.

  State      : dp[i][j] = matrix i se j tak multiply karne ka minimum cost.

  Transition :
    - Aakhri split k par: dp[i][k] + dp[k+1][j] + p[i-1] × p[k] × p[j].
    - Har k (i se j-1) ka minimum.

  Base case  : dp[i][i] = 0, ek matrix me koi multiplication nahi.

  Order      : Length 2 se N. Chhote intervals pehle.

  Answer     : dp[1][N].

  Space      : O(N²).

  Dry run (Example 1):
    Matrices: M1 = 40x20, M2 = 20x30, M3 = 30x10
    M1..M2: k=1 -> 24000  => 24000
    M2..M3: k=2 -> 6000  => 6000
    M1..M3: k=1 -> 14000, k=2 -> 36000  => 14000
    Answer = 14000

  Common galtiyan:
    - i aur j par seedha loop chalane se bade interval pehle aa jate hain aur unke andar
      wale khali hote hain. Loop LENGTH par chalao.
    - N matrices ke N+1 dimensions hote hain, matrix i = p[i-1] × p[i].

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N³), Space O(N²)

  Run : g++ -std=c++17 Q_192_Matrix_Chain_Multiplication.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int n;
vector<long long> p;
vector<vector<long long>> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i, j): matrices i..j ka minimum cost
long long f(int i, int j) {
    if (i == j) return 0;
    if (memo[i][j] != -1) return memo[i][j];
    long long best = LLONG_MAX;
    for (int k = i; k < j; k++) best = min(best, f(i, k) + f(k + 1, j) + p[i - 1] * p[k] * p[j]);
    return memo[i][j] = best;
}

long long solveMemo() {
    memo.assign(n + 1, vector<long long>(n + 1, -1));
    return f(1, n);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
long long solveTab() {
    vector<vector<long long>> dp(n + 1, vector<long long>(n + 1, 0));
    for (int len = 2; len <= n; len++)
        for (int i = 1; i + len - 1 <= n; i++) {
            int j = i + len - 1;
            dp[i][j] = LLONG_MAX;
            for (int k = i; k < j; k++)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j]);
        }
    return dp[1][n];
}

int main() {
    cin >> n;
    p.resize(n + 1);
    for (auto &x : p) cin >> x;
    cout << solveTab() << "\n";
}
