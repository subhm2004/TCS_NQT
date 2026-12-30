/*
============================================================================
  Q 101. Houses Problem
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Houses in a row hold some value. No two neighbouring houses may both be chosen. Find the
  largest total.

  Input       : n, then n integers
  Output      : Maximum total
  Constraints : Not stated

  Example 1
    Input:
      7
      6 7 1 3 8 2 5
    Output:
      20

  Example 2
    Input:
      1
      9
    Output:
      9

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har ghar lo ya chhodo, 2^N. Par agar pehle i-1 aur i-2 gharon ka best pata
               hai to ghar i ka faisla turant ho jata hai.

  State      : dp[i] = pehle i gharon se maximum value, jab koi do paas-paas wale na liye
               hon.

  Transition :
    - Ghar i chhodo: dp[i-1].
    - Ghar i lo: dp[i-2] + value[i], kyunki i-1 nahi le sakte.
    - dp[i] = max(dono).

  Base case  : dp[0] = 0, dp[1] = value[1].

  Order      : i = 1 se N.

  Answer     : dp[N].

  Space      : Sirf pichli do values chahiye: O(1).

  Dry run (Example 1):
    ghar i  :  1   2   3   4   5   6   7
    value   :  6   7   1   3   8   2   5
    dp[i]   :  6   7   7  10  15  15  20
    Answer = dp[7] = 20

  Common galtiyan:
    - Odd-even gharon ka sum compare karna galat hai. 5 1 1 5 me answer 10 hai, beech ke do
      ghar chhodne padte hain.
    - Gol colony (pehla aur aakhri paas) ho to do baar chalao: ek baar pehla hata ke, ek
      baar aakhri hata ke.

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N), Space O(1) (memo me O(N))

  Run : g++ -std=c++17 Q_101_Houses_Problem.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> a;
vector<long long> memo;

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(i): ghar i se aage ka maximum
long long f(int i) {
    if (i >= n) return 0;
    if (memo[i] != -1) return memo[i];
    return memo[i] = max(f(i + 1), a[i] + f(i + 2));
}  // chhodo ya lo

long long solveMemo() {
    memo.assign(n, -1);
    return f(0);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
long long solveTab() {
    long long prev2 = 0, prev1 = 0;  // dp[i-2], dp[i-1]
    for (int x : a) {
        long long cur = max(prev1, prev2 + x);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

int main() {
    cin >> n;
    a.resize(n);
    for (int &x : a) cin >> x;
    cout << solveTab() << "\n";
}
