/*
============================================================================
  Q 186. Count Subsets With a Given Sum
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Count the subsets of a non-negative array whose sum is exactly S.

  Input       : n, then n integers, then S
  Output      : The count
  Constraints : arr[i] ≥ 0

  Example 1
    Input:
      5
      1 2 3 4 5
      5
    Output:
      3

  Example 2
    Input:
      3
      3 3 3
      6
    Output:
      3

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Subset sum jaisa hi, bas 'ban sakta hai ya nahi' ki jagah 'kitne tareeke se'.
               OR ki jagah + aa jata hai.

  State      : dp[s] = ab tak ke elements se sum s banane wale subsets ki ginti.

  Transition :
    - Element x na lo: dp[s].
    - Element x lo: dp[s - x].
    - dp[s] = dp[s] + dp[s - x].

  Base case  : dp[0] = 1 (khali subset).

  Order      : Har x ke liye s ko S se x tak neeche.

  Answer     : dp[S].

  Space      : O(S).

  Dry run (Example 1):
    Row = kaun sa element jod chuke, column = sum, value = tareeke
               0      1      2      3      4      5
    khali      1      0      0      0      0      0
       +1      1      1      0      0      0      0
       +2      1      1      1      1      0      0
       +3      1      1      1      2      1      1
       +4      1      1      1      2      2      2
       +5      1      1      1      2      2      3
    Answer = dp[5] = 3

  Common galtiyan:
    - x = 0 par dp[s] double hota hai. Ye sahi hai, 0 lena aur na lena do alag subsets hain.
    - Memo me s == 0 par turant 1 return mat karo, aage zero bache ho sakte hain. Pura array
      khatam hone par check karo.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·S), Space O(S) (memo me O(N·S))

  Run : g++ -std=c++17 Q_186_Count_Subsets_With_a_Given_Sum.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// COUNT SUBSETS WITH GIVEN SUM
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(i, s) = i se aage, s aur chahiye — kitne tareeke
// solveTab : dp[s] += dp[s - x], s ulta (x ek hi baar)
// COMPLEX: Time O(N * S)  |  Space O(S)
// ════════════════════════════════════════════════════════════════════════════

// ── f: i se aage, s chahiye — tareeke ───────────────────────────────────────
//   1) i == n -> s == 0 ? 1 : 0
//   2) chhodo + (fit ho to) lo
long long f(int i, int s, const vector<int> &a, vector<vector<long long>> &memo) {
    if (i == (int)a.size()) {
        return s == 0;
    }
    if (memo[i][s] != -1) {
        return memo[i][s];
    }
    long long ways = f(i + 1, s, a, memo);                       // chhodo
    if (a[i] <= s) {
        ways += f(i + 1, s - a[i], a, memo);          // lo
    }
    return memo[i][s] = ways;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
long long solveME(const vector<int> &a, int S) {
    vector<vector<long long>> memo(a.size(), vector<long long>(S + 1, -1));
    return f(0, S, a, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: dp[0] = 1 (khaali subset) ─────────────────────────────────────
//   1) Har x: s = S se x tak ulta, dp[s] += dp[s-x]
long long solveTab(const vector<int> &a, int S) {
    vector<long long> dp(S + 1, 0);
    dp[0] = 1;
    for (int x : a) {
        for (int s = S; s >= x; s--) {
            dp[s] += dp[s - x];
        }
    }
    return dp[S];
}

int main() {
    int n, S;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cin >> S;
    cout << solveTab(a, S) << "\n";
    return 0;
}
