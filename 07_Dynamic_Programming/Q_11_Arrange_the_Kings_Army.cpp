/*
============================================================================
  Q 11. Arrange the King's Army
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : 21 Mar 2026, Shift 1

  PROBLEM STATEMENT
  Count sequences of length N made from soldier numbers 1 to R. The first number must be 1,
  the last must be END, and no two neighbours may be equal. Numbers may repeat otherwise.

  Input       : N R END
  Output      : Number of valid sequences
  Constraints : Not stated

  Example 1
    Input:
      4 4 3
    Output:
      7

  Example 2
    Input:
      3 3 2
    Output:
      1

  Note: One page prints 2 for the input 3 3 2, but its own explanation lists only the
        sequence 1 3 2. The correct answer is 1, which a second page confirms.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har position par R choices hain, brute force R^N. Par agla soldier chunne ke
               liye sirf pichla soldier matter karta hai, poori history nahi. Isliye DP.

  State      : dp[i][x] = pehli i positions bharne ke tareeke jahan i-th position par
               soldier x hai.

  Transition :
    - Position i par x tabhi aa sakta hai jab position i-1 par x na ho.
    - dp[i][x] = (dp[i-1] ka total) - dp[i-1][x].

  Base case  : dp[1][1] = 1, baaki 0, kyunki pehla soldier 1 fixed hai.

  Order      : Position 2 se N tak, har position par x = 1..R.

  Answer     : dp[N][END].

  Space      : Sirf pichli row chahiye: O(R).

  Dry run (Example 1):
    Row = position, column = us position par soldier
               1      2      3      4
    pos 1      1      0      0      0
    pos 2      0      1      1      1
    pos 3      3      2      2      2
    pos 4      6      7      7      7
    Answer = pos 4, soldier 3 = 7

  Common galtiyan:
    - Har x ke liye andar ek aur loop mat lagao, total ek baar nikaal ke dp[x] ghatao.
      O(N·R²) se O(N·R) ho jata hai.
    - N = 1 par answer tabhi 1 jab END = 1.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N·R), Space O(R) (memo me O(N·R) states aur O(N·R²) time)

  Run : g++ -std=c++17 Q_11_Arrange_the_Kings_Army.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// ARRANGE THE KING'S ARMY — paas-paas same type nahi
// ────────────────────────────────────────────────────────────────────────────
// n positions, types 1..r. Pehla type 1, aakhri type en.
// solveME  : f(i, last) = i positions bhar gayi, aakhri 'last' — end par en ke tareeke
// solveTab : dp[x] = abhi wali position par type x ke tareeke
//            naya dp[x] = (pichle saare) - (pichla bhi x)
// COMPLEX: Time O(N * R)  |  Space O(R)
// ════════════════════════════════════════════════════════════════════════════

// ── f: i bhar chuke, aakhri last — END par en aane ke tareeke ───────────────
//   1) i == n -> last == en ? 1 : 0
//   2) Har x != last: f(i+1, x) jodo
long long f(int i, int last, int n, int r, int en, vector<vector<long long>> &memo) {
    if (i == n) {
        return last == en;
    }
    if (memo[i][last] != -1) {
        return memo[i][last];
    }
    long long ways = 0;
    for (int x = 1; x <= r; x++) {
        if (x != last) {
            ways += f(i + 1, x, n, r, en, memo);
        }
    }
    return memo[i][last] = ways;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
long long solveME(int n, int r, int en) {
    vector<vector<long long>> memo(n + 1, vector<long long>(r + 1, -1));
    return f(1, 1, n, r, en, memo);                    // position 1 par type 1
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: dp[x] update har position ─────────────────────────────────────
//   1) dp[1] = 1 — pehli position
//   2) total = sum(dp), dp[x] = total - dp[x]
long long solveTab(int n, int r, int en) {
    vector<long long> dp(r + 1, 0);
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        long long total = accumulate(dp.begin(), dp.end(), 0LL);
        for (int x = 1; x <= r; x++) {
            dp[x] = total - dp[x];   // pichla x nahi hona chahiye
        }
    }
    return dp[en];
}

int main() {
    int n, r, en;
    cin >> n >> r >> en;
    cout << solveTab(n, r, en) << "\n";
    return 0;
}
