/*
============================================================================
  Q 195. Regular Expression Matcher
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q85, Prime

  PROBLEM STATEMENT
  A dot matches any one character and * means zero or more of the character before it. Check
  whether the pattern matches the whole string.

  Input       : String s, then pattern p
  Output      : "Match" or "No Match"
  Constraints : |s|, |p| ≤ 1000

  Example 1
    Input:
      aa
      a*
    Output:
      Match

  Example 2
    Input:
      ab
      .*
    Output:
      Match

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : '*' pichle letter ko 0 ya kitni bhi baar repeat kar sakta hai, har
               possibility alag raasta hai. State phir bhi sirf (string kahan tak, pattern
               kahan tak).

  State      : dp[i][j] = s ke pehle i aur p ke pehle j characters match karte hain ya nahi.

  Transition :
    - Normal letter ya '.': dp[i-1][j-1], agar current letter match kare.
    - '*' zero baar: 'x*' dono hata do, dp[i][j-2].
    - '*' ek ya zyada baar: x current letter se match kare to dp[i-1][j].

  Base case  : dp[0][0] = true. dp[0][j] me 'a*b*' jaise patterns true ho sakte hain.

  Order      : i = 0 se (khali string bhi), j = 1 se.

  Answer     : dp[N][M].

  Space      : O(N·M), do rows se O(M).

  Dry run (Example 1):
    Row = string, column = pattern, 1 = match
        ''   a   *
    ''   1   0   1
     a   0   1   1
     a   0   0   1
    Answer = last cell = Match

  Common galtiyan:
    - Yahan '*' pichle letter ka hai. Wildcard wale question me '*' akela kuch bhi match
      karta hai. Dono mat milana.
    - i = 0 wali row bhi loop me chalani hai, warna 'c*a*b' jaise case fail.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·M), Space O(N·M)

  Run : g++ -std=c++17 Q_195_Regular_Expression_Matcher.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// REGULAR EXPRESSION MATCHER — '.' koi ek char, 'x*' x zero ya zyada baar
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(i, j) = s[i..] aur p[j..] match?
// solveTab : dp[i][j] = s ke pehle i aur p ke pehle j match?
// "x*": zero baar (j+2) ya ek char khao aur x* wahin (i+1).
// COMPLEX: Time O(N * M)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── f: s[i..] aur p[j..] match? ─────────────────────────────────────────────
//   1) Pattern khatam -> s bhi khatam?
//   2) first = current char match
//   3) Agla '*' -> f(i, j+2) || (first && f(i+1, j))
//   4) Warna first && f(i+1, j+1)
int f(int i, int j, const string &s, const string &p, vector<vector<int>> &memo) {
    if (j == (int)p.size()) {
        return i == (int)s.size();
    }
    int &r = memo[i][j];
    if (r != -1) {
        return r;
    }
    bool first = i < (int)s.size() && (p[j] == '.' || p[j] == s[i]);   // current letter match?
    if (j + 1 < (int)p.size() && p[j + 1] == '*') {
        return r = f(i, j + 2, s, p, memo) || (first && f(i + 1, j, s, p, memo));   // zero baar, ya ek baar aur
    }
    return r = first && f(i + 1, j + 1, s, p, memo);
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
bool solveME(const string &s, const string &p) {
    vector<vector<int>> memo(s.size() + 1, vector<int>(p.size() + 1, -1));
    return f(0, 0, s, p, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: i = 0 se bhi (khaali s "a*b*" se match ho sakti) ──────────────
//   1) '*': dp[i][j-2] (zero baar) ya (char match && dp[i-1][j])
//   2) Normal: char match && dp[i-1][j-1]
bool solveTab(const string &s, const string &p) {
    int n = s.size(), m = p.size();
    vector<vector<char>> dp(n + 1, vector<char>(m + 1, 0));
    dp[0][0] = 1;
    for (int i = 0; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (p[j - 1] == '*') {
                if (j < 2) {
                    continue;                   // '*' se pattern shuru nahi hota
                }
                dp[i][j] = dp[i][j - 2];               // zero baar
                if (i > 0 && (p[j - 2] == '.' || p[j - 2] == s[i - 1]) && dp[i - 1][j]) {
                    dp[i][j] = 1;
                }
            } else if (i > 0 && (p[j - 1] == '.' || p[j - 1] == s[i - 1])) {
                dp[i][j] = dp[i - 1][j - 1];
            }
        }
    }
    return dp[n][m];
}

int main() {
    string s, p;
    getline(cin, s);
    getline(cin, p);
    cout << (solveTab(s, p) ? "Match" : "No Match") << "\n";
    return 0;
}
