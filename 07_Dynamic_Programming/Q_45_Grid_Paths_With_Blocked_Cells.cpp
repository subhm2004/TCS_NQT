/*
============================================================================
  Q 45. Grid Paths With Blocked Cells
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : 26 Apr 2024

  PROBLEM STATEMENT
  A device starts at the top-left cell (1, 1) of an M×N grid and can move only one step east
  or south. Some cells are blocked. Count the paths to (M, N).

  Input       : M N, then K, then K lines r c
  Output      : Number of paths
  Constraints : 1 ≤ M, N ≤ 100, 0 ≤ K ≤ M×N

  Example 1
    Input:
      3 3
      1
      2 2
    Output:
      2

  Example 2
    Input:
      2 2
      0
    Output:
      2

  Note: The count can become very large on big open grids. The report does not mention a
        modulus.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Saare paths ginne jaoge to ginti exponential hai. Par cell (i, j) tak
               pahunchne ke tareeke sirf upar aur left wale cells se tay hote hain.

  State      : dp[i][j] = (1, 1) se (i, j) tak ke valid paths.

  Transition :
    - dp[i][j] = dp[i-1][j] + dp[i][j-1].
    - Cell blocked ho to dp[i][j] = 0.

  Base case  : dp[1][1] = 1, agar wo khud blocked na ho.

  Order      : Row by row, left se right. Tab upar aur left pehle se bhare milte hain.

  Answer     : dp[M][N].

  Space      : Ek row se bhi ho jata hai: O(N).

  Dry run (Example 1):
    X matlab blocked cell
        c1  c2  c3
    r1   1   1   1
    r2   1   X   1
    r3   1   1   2
    Answer = dp[3][3] = 2

  Common galtiyan:
    - Start ya end blocked ho to answer 0.
    - Row 0 aur column 0 ko 0 rakhne se boundary ke if nahi lagane padte.
    - Bade khaali grid me ginti long long se bahar ja sakti hai. Paper me modulo diya ho to
      har add par % lagao.

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(M·N), Space O(M·N)

  Run : g++ -std=c++17 Q_45_Grid_Paths_With_Blocked_Cells.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int m, n;
vector<vector<char>> bad;
vector<vector<long long>> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i, j): (i, j) se (m, n) tak kitne raaste
long long f(int i, int j) {
    if (i > m || j > n || bad[i][j]) return 0;
    if (i == m && j == n) return 1;
    if (memo[i][j] != -1) return memo[i][j];
    return memo[i][j] = f(i + 1, j) + f(i, j + 1);
}

long long solveMemo() {
    memo.assign(m + 1, vector<long long>(n + 1, -1));
    return f(1, 1);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
long long solveTab() {
    vector<vector<long long>> dp(m + 1, vector<long long>(n + 1, 0));
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            if (bad[i][j]) continue;  // 0 hi rahega
            if (i == 1 && j == 1)
                dp[i][j] = 1;
            else
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    return dp[m][n];
}

int main() {
    int k;
    cin >> m >> n >> k;
    bad.assign(m + 1, vector<char>(n + 1, 0));
    while (k--) {
        int r, c;
        cin >> r >> c;
        bad[r][c] = 1;
    }
    cout << solveTab() << "\n";
}
