/*
============================================================================
  Q 14. Maximum Subset Sum Within a Limit
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : 21 Mar 2026, Shift 2

  PROBLEM STATEMENT
  Choose any subset of the array so that its sum is as large as possible without exceeding
  maxSum.

  Input       : n, then n integers, then maxSum
  Output      : Largest reachable sum
  Constraints : Not stated

  Example 1
    Input:
      4
      2 3 5 7
      10
    Output:
      10

  Example 2
    Input:
      3
      4 8 6
      9
    Output:
      8

  Note: Two pages disagree on the medium question of this shift (this one or the balloon).
        Practise both.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har element lo ya chhodo, 2^N subsets. Par alag-alag subsets ka sum same ho
               to aage dono same behave karte hain. Isliye sirf 'kaun se sums ban sakte
               hain' yaad rakhna kaafi hai.

  State      : can[s] = true agar ab tak ke elements se sum exactly s ban sakta hai.

  Transition :
    - Element x lo: can[s] = can[s] OR can[s - x].

  Base case  : can[0] = true (kuch mat lo).

  Order      : Har x ke liye s ko K se x tak NEECHE chalao.

  Answer     : K se neeche aate hue pehla s jahan can[s] true ho.

  Space      : 1D array O(K).

  Dry run (Example 1):
    Row = kaun sa element le chuke, column = sum. 1 matlab ye sum ban sakta hai
               0      1      2      3      4      5      6      7      8      9     10
    khali      1      0      0      0      0      0      0      0      0      0      0
       +2      1      0      1      0      0      0      0      0      0      0      0
       +3      1      0      1      1      0      1      0      0      0      0      0
       +5      1      0      1      1      0      1      0      1      1      0      1
       +7      1      0      1      1      0      1      0      1      1      1      1
    Answer = sabse bada sum jahan 1 hai = 10

  Common galtiyan:
    - s ko upar ki taraf chalaya to same element kai baar use ho jayega (wo unbounded
      knapsack hai).
    - Koi element limit me na aaye to answer 0, wo can[0] se apne aap aata hai.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·K), Space O(K) (memo me O(N·K))

  Run : g++ -std=c++17 Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MAX SUBSET SUM WITHIN LIMIT — 0/1 knapsack style
// ────────────────────────────────────────────────────────────────────────────
// solveME  : f(i, rem) = i se aage, rem jagah me max sum
// solveTab : can[s] = exactly sum s ban sakta? k se neeche sabse bada true
// Ulta loop (s = k se neeche) — har element ek hi baar.
// COMPLEX: Time O(N * K)  |  Space O(K)
// ════════════════════════════════════════════════════════════════════════════

// ── f: elements i se aage, rem bachi — max sum <= rem ───────────────────────
//   1) chhodo: f(i+1, rem)
//   2) a[i] <= rem to lo: a[i] + f(i+1, rem - a[i])
int f(int i, int rem, const vector<int> &a, vector<vector<int>> &memo) {
    if (i == (int)a.size()) {
        return 0;
    }
    if (memo[i][rem] != -1) {
        return memo[i][rem];
    }
    int best = f(i + 1, rem, a, memo);                                       // chhodo
    if (a[i] <= rem) {
        best = max(best, a[i] + f(i + 1, rem - a[i], a, memo)); // lo
    }
    return memo[i][rem] = best;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const vector<int> &a, int k) {
    vector<vector<int>> memo(a.size(), vector<int>(k + 1, -1));
    return f(0, k, a, memo);
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: can[] bharo, phir k se neeche dhoondo ─────────────────────────
//   1) can[0] = true
//   2) Har x: s = k se x tak ulta, can[s] |= can[s-x]
//   3) k se neeche pehla true
int solveTab(const vector<int> &a, int k) {
    vector<char> can(k + 1, 0);
    can[0] = 1;
    for (int x : a) {
        for (int s = k; s >= x; s--) {
            if (can[s - x]) {
                can[s] = 1;
            }
        }
    }
    int ans = k;
    while (!can[ans]) {
        ans--;
    }
    return ans;
}

int main() {
    int n, k;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cin >> k;
    cout << solveTab(a, k) << "\n";
    return 0;
}
