/*
============================================================================
  Q 187. Wildcard Pattern Matching
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Campusmonk Q38, Digital

  PROBLEM STATEMENT
  In the pattern, ? matches exactly one character and * matches any sequence, including an
  empty one. Check whether the pattern matches the whole text.

  Input       : Text T, then pattern P
  Output      : "Match" or "No Match"
  Constraints : 1 ≤ |T|, |P| ≤ 1000

  Example 1
    Input:
      aab
      *b
    Output:
      Match

  Example 2
    Input:
      hello
      he?lo
    Output:
      Match

  Note: Marked as repeated by the source.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : '*' kitne letters khaye ye pehle se pata nahi, har possibility try karna
               exponential hai. Par state sirf (text kahan tak, pattern kahan tak) hai,
               yaani N × M.

  State      : dp[i][j] = text ke pehle i letters aur pattern ke pehle j letters match karte
               hain ya nahi.

  Transition :
    - Pattern letter '?' ya text jaisa letter: dp[i][j] = dp[i-1][j-1].
    - Pattern letter '*': khali maano dp[i][j-1], YA text ka ek letter kha le dp[i-1][j].
    - Warna false.

  Base case  : dp[0][0] = true. dp[0][j] tabhi true jab pattern ke pehle j letters sab '*'
               hon.

  Order      : i aur j dono chhote se bade.

  Answer     : dp[N][M].

  Space      : Do rows se O(M) ho sakta hai.

  Dry run (Example 1):
    Row = text ke letters, column = pattern ke letters, 1 = match
        ''   *   b
    ''   1   1   0
     a   0   1   0
     a   0   1   0
     b   0   1   1
    Answer = last cell = Match

  Common galtiyan:
    - dp[0][j] bharna bhoologe to '*b' jaise patterns galat honge.
    - '*' ke liye dp[i-1][j] hai, dp[i-1][j-1] nahi. '*' abhi aur letters kha sakta hai.

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·M), Space O(N·M)

  Run : g++ -std=c++17 Q_187_Wildcard_Pattern_Matching.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

string t, p;
vector<vector<int>> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i, j): text i se aage aur pattern j se aage match karte hain?
int f(int i, int j) {
    if (j == (int)p.size()) return i == (int)t.size();
    int &r = memo[i][j];
    if (r != -1) return r;
    if (p[j] == '*')
        return r = f(i, j + 1) || (i < (int)t.size() && f(i + 1, j));  // khali, ya ek letter khao
    return r = i < (int)t.size() && (p[j] == '?' || p[j] == t[i]) && f(i + 1, j + 1);
}

bool solveMemo() {
    memo.assign(t.size() + 1, vector<int>(p.size() + 1, -1));
    return f(0, 0);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
bool solveTab() {
    int n = t.size(), m = p.size();
    vector<vector<char>> dp(n + 1, vector<char>(m + 1, 0));
    dp[0][0] = 1;
    for (int j = 1; j <= m; j++) dp[0][j] = dp[0][j - 1] && p[j - 1] == '*';  // khali text
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            if (p[j - 1] == '*')
                dp[i][j] = dp[i][j - 1] || dp[i - 1][j];
            else
                dp[i][j] = dp[i - 1][j - 1] && (p[j - 1] == '?' || p[j - 1] == t[i - 1]);
        }
    return dp[n][m];
}

int main() {
    cin >> t >> p;
    cout << (solveTab() ? "Match" : "No Match") << "\n";
}
