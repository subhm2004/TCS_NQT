/*
============================================================================
  Q 190. 0/1 Knapsack
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Campusmonk Q70, Digital

  PROBLEM STATEMENT
  Choose items, each at most once and never split, so that the total weight stays within W
  and the total value is as large as possible.

  Input       : N W, then N lines weight value
  Output      : Maximum value
  Constraints : 1 ≤ N ≤ 100, 1 ≤ W ≤ 1000

  Example 1
    Input:
      4 7
      1 1
      3 4
      4 5
      5 7
    Output:
      9

  Example 2
    Input:
      2 5
      5 10
      4 40
    Output:
      40

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har item lo ya chhodo, 2^N. Greedy (value/weight) yahan galat ho sakta hai
               kyunki item tod nahi sakte. State: kitne items dekhe aur kitni capacity
               bachi.

  State      : dp[c] = ab tak ke items se, capacity c me, maximum value.

  Transition :
    - Item (w, v) na lo: dp[c].
    - Item lo: dp[c - w] + v.
    - dp[c] = max(dono).

  Base case  : Sab 0 (koi item nahi).

  Order      : Item ek-ek karke, capacity W se w tak NEECHE.

  Answer     : dp[W].

  Space      : 2D table ki jagah 1D O(W).

  Dry run (Example 1):
    Row = ab tak ke items, column = capacity
               0      1      2      3      4      5      6      7
    khali      0      0      0      0      0      0      0      0
    w1,v1      0      1      1      1      1      1      1      1
    w3,v4      0      1      1      4      5      5      5      5
    w4,v5      0      1      1      4      5      6      6      9
    w5,v7      0      1      1      4      5      7      8      9
    Answer = capacity 7 = 9

  Common galtiyan:
    - Capacity upar ki taraf chalane se ek item kai baar lag jata hai.
    - Value/weight wala greedy sirf fractional knapsack me sahi hai.

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·W), Space O(W) (memo me O(N·W))

  Run : g++ -std=c++17 Q_190_0_1_Knapsack.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int n, W;
vector<int> w, v;
vector<vector<long long>> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i, c): items i se aage, capacity c bachi hai
long long f(int i, int c) {
    if (i == n) return 0;
    if (memo[i][c] != -1) return memo[i][c];
    long long best = f(i + 1, c);                                // chhodo
    if (w[i] <= c) best = max(best, v[i] + f(i + 1, c - w[i]));  // lo
    return memo[i][c] = best;
}

long long solveMemo() {
    memo.assign(n, vector<long long>(W + 1, -1));
    return f(0, W);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
long long solveTab() {
    vector<long long> dp(W + 1, 0);
    for (int i = 0; i < n; i++)
        for (int c = W; c >= w[i]; c--) dp[c] = max(dp[c], dp[c - w[i]] + v[i]);
    return dp[W];
}

int main() {
    cin >> n >> W;
    w.resize(n);
    v.resize(n);
    for (int i = 0; i < n; i++) cin >> w[i] >> v[i];
    cout << solveTab() << "\n";
}
