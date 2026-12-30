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

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·M), Space O(N·M)

  Run : g++ -std=c++17 Q_193_Edit_Distance.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

string a, b;
vector<vector<int>> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i, j): a[i..] ko b[j..] banane ka kharcha
int f(int i, int j) {
    if (i == (int)a.size()) return b.size() - j;  // bache letters insert
    if (j == (int)b.size()) return a.size() - i;  // bache letters delete
    if (memo[i][j] != -1) return memo[i][j];
    if (a[i] == b[j]) return memo[i][j] = f(i + 1, j + 1);
    return memo[i][j] = 1 + min({f(i + 1, j), f(i, j + 1), f(i + 1, j + 1)});
}  // delete, insert, replace

int solveMemo() {
    memo.assign(a.size(), vector<int>(b.size(), -1));
    return f(0, 0);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
int solveTab() {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1));
    for (int i = 0; i <= n; i++) dp[i][0] = i;
    for (int j = 0; j <= m; j++) dp[0][j] = j;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            if (a[i - 1] == b[j - 1])
                dp[i][j] = dp[i - 1][j - 1];
            else
                dp[i][j] = 1 + min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
        }
    return dp[n][m];
}

int main() {
    getline(cin, a);
    getline(cin, b);
    cout << solveTab() << "\n";
}
