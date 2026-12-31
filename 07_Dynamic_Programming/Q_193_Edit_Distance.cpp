/*
============================================================================
  Q 193. Edit Distance
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q78, Prime

  PROBLEM STATEMENT
  Find the fewest single-character inserts, deletes or replacements that turn A into B.

  Input       : A, then B
  Output      : Minimum operations
  Constraints : 0 ≤ |A|, |B| ≤ 1000

  Example 1
    Input:
      horse
      ros
    Output:
      3

  Example 2
    Input:
      intention
      execution
    Output:
      5

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har step par insert, delete ya replace, yaani 3 choices. Par bacha hua kaam
               sirf (A kahan tak, B kahan tak) par depend karta hai.

  State      : dp[i][j] = A ke pehle i letters ko B ke pehle j letters banane ke minimum
               operations.

  Transition :
    - Last letters same: dp[i-1][j-1], koi kharcha nahi.
    - Delete A ka last: dp[i-1][j] + 1.
    - Insert B ka last: dp[i][j-1] + 1.
    - Replace: dp[i-1][j-1] + 1.

  Base case  : dp[i][0] = i (sab delete), dp[0][j] = j (sab insert).

  Order      : i aur j chhote se bade.

  Answer     : dp[N][M].

  Space      : Do rows se O(M).

  Dry run (Example 1):
        ''   r   o   s
    ''   0   1   2   3
     h   1   1   2   3
     o   2   2   1   2
     r   3   2   2   2
     s   4   3   3   2
     e   5   4   4   3
    Answer = last cell = 3

  Common galtiyan:
    - Base row aur column 0 nahi hote, i aur j hote hain. LCS wali aadat se yahan galti hoti
      hai.
    - Input khali string ho sakti hai, isliye getline.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·M), Space O(N·M)

  Run : g++ -std=c++17 Q_193_Edit_Distance.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// EDIT DISTANCE — insert / delete / replace
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(i, j) = a[i..] ko b[j..] banane ka kharcha
// solveTab : dp[i][j] = a ke pehle i ko b ke pehle j
// Same char -> free. Alag -> 1 + min(delete, insert, replace).
// COMPLEX: Time O(N * M)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── f: a[i..] -> b[j..] ka kharcha ──────────────────────────────────────────
//   1) a khatam -> b ke bache insert, b khatam -> a ke bache delete
//   2) Same char -> f(i+1, j+1)
//   3) Warna 1 + min(delete, insert, replace)
int f(int i, int j, const string &a, const string &b, vector<vector<int>> &memo) {
    if (i == (int)a.size()) {
        return b.size() - j;       // bache letters insert
    }
    if (j == (int)b.size()) {
        return a.size() - i;       // bache letters delete
    }
    if (memo[i][j] != -1) {
        return memo[i][j];
    }
    if (a[i] == b[j]) {
        return memo[i][j] = f(i + 1, j + 1, a, b, memo);
    }
    return memo[i][j] = 1 + min({f(i + 1, j, a, b, memo), f(i, j + 1, a, b, memo), f(i + 1, j + 1, a, b, memo)});
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const string &a, const string &b) {
    vector<vector<int>> memo(a.size(), vector<int>(b.size(), -1));
    return f(0, 0, a, b, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: base row/col, phir fill ───────────────────────────────────────
//   1) dp[i][0] = i (delete), dp[0][j] = j (insert)
//   2) Same -> diagonal, warna 1 + min(teeno)
int solveTab(const string &a, const string &b) {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1));
    for (int i = 0; i <= n; i++) {
        dp[i][0] = i;
    }
    for (int j = 0; j <= m; j++) {
        dp[0][j] = j;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = 1 + min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
            }
        }
    }
    return dp[n][m];
}

int main() {
    string a, b;
    getline(cin, a);                                   // space ho sakte hain
    getline(cin, b);
    cout << solveTab(a, b) << "\n";
    return 0;
}
