/*
============================================================================
  Q 189. Longest Common Subsequence
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Campusmonk Q45, Digital

  PROBLEM STATEMENT
  Find the length of the longest sequence of characters that appears in both strings in the
  same order, not necessarily side by side.

  Input       : S1, then S2
  Output      : Length of the LCS
  Constraints : 1 ≤ |S1|, |S2| ≤ 1000

  Example 1
    Input:
      ABCBDAB
      BDCABA
    Output:
      4

  Example 2
    Input:
      abcde
      ace
    Output:
      3

  Note: A January 2026 Prime candidate also reported LCS from the NQT coding section.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Subsequences 2^N hote hain. Par dono strings ke aakhri letters dekh ke
               problem chhoti ho jati hai, aur alag states sirf N × M hain.

  State      : dp[i][j] = a ke pehle i aur b ke pehle j letters ka LCS length.

  Transition :
    - a[i-1] == b[j-1]: dono letters le lo, dp[i-1][j-1] + 1.
    - Alag hain: ek string ka last letter chhodo, max(dp[i-1][j], dp[i][j-1]).

  Base case  : Row 0 aur column 0 sab 0 (khali string).

  Order      : i aur j chhote se bade.

  Answer     : dp[N][M].

  Space      : Do rows se O(M).

  Dry run (Example 1):
        ''   B   D   C   A   B   A
    ''   0   0   0   0   0   0   0
     A   0   0   0   0   1   1   1
     B   0   1   1   1   1   2   2
     C   0   1   1   2   2   2   2
     B   0   1   1   2   2   3   3
     D   0   1   2   2   2   3   3
     A   0   1   2   2   3   3   4
     B   0   1   2   2   3   4   4
    Answer = last cell = 4, ek LCS: BCBA

  Common galtiyan:
    - Index: dp me i matlab pehle i letters, string me wo a[i-1] hai.
    - Substring (lagatar) chahiye ho to alag hone par 0 likhna padta hai, max nahi.
    - LCS print karna ho to last cell se ulta chalo: same letter par diagonal, warna bade
      wale ki taraf.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·M), Space O(N·M)

  Run : g++ -std=c++17 Q_189_Longest_Common_Subsequence.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LONGEST COMMON SUBSEQUENCE
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(i, j) = a[i..] aur b[j..] ka LCS
// solveTab : dp[i][j] = a ke pehle i aur b ke pehle j ka LCS
// Match -> dono aage +1. Nahi -> ek chhod ke dekho, jo bada.
// COMPLEX: Time O(N * M)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── f: a me i se aage, b me j se aage ka LCS ────────────────────────────────
//   1) Koi khatam -> 0
//   2) a[i] == b[j] -> 1 + f(i+1, j+1)
//   3) Warna max(f(i+1, j), f(i, j+1))
int f(int i, int j, const string &a, const string &b, vector<vector<int>> &memo) {
    if (i == (int)a.size() || j == (int)b.size()) {
        return 0;
    }
    if (memo[i][j] != -1) {
        return memo[i][j];
    }
    if (a[i] == b[j]) {
        return memo[i][j] = 1 + f(i + 1, j + 1, a, b, memo);
    }
    return memo[i][j] = max(f(i + 1, j, a, b, memo), f(i, j + 1, a, b, memo));
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const string &a, const string &b) {
    vector<vector<int>> memo(a.size(), vector<int>(b.size(), -1));
    return f(0, 0, a, b, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: row/col 0 = khaali string ─────────────────────────────────────
//   1) Match -> dp[i-1][j-1] + 1
//   2) Warna max(upar, left)
int solveTab(const string &a, const string &b) {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    return dp[n][m];
}

int main() {
    string a, b;
    cin >> a >> b;
    cout << solveTab(a, b) << "\n";
    return 0;
}
