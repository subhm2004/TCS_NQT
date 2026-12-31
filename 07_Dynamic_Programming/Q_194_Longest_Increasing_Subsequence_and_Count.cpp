/*
============================================================================
  Q 194. Longest Increasing Subsequence and Count
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q82, Prime

  PROBLEM STATEMENT
  Find the length of the longest strictly increasing subsequence and how many subsequences
  have that length, modulo 10^9+7.

  Input       : N, then N integers
  Output      : LIS Length: X, then Count: Y
  Constraints : 1 ≤ N ≤ 2000

  Example 1
    Input:
      6
      1 3 5 4 7 8
    Output:
      LIS Length: 5
      Count: 2

  Example 2
    Input:
      3
      2 2 2
    Output:
      LIS Length: 1
      Count: 3

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Subsequences 2^N hain. Par i par khatam hone wali best subsequence sirf pehle
               ke un j par depend karti hai jahan a[j] < a[i].

  State      : len[i] = i par khatam hone wali LIS ki length. cnt[i] = aisi kitni
               subsequences.

  Transition :
    - Har j < i jahan a[j] < a[i]:
    - len[j] + 1 > len[i] ho to len[i] = len[j] + 1 aur cnt[i] = cnt[j].
    - len[j] + 1 == len[i] ho to cnt[i] += cnt[j].

  Base case  : len[i] = 1, cnt[i] = 1 (akela element).

  Order      : i left se right.

  Answer     : Sabse badi length, aur us length wale saare cnt ka sum (mod 1e9+7).

  Space      : O(N).

  Dry run (Example 1):
    a[i]  : 1  3  5  4  7  8
    len[i]: 1  2  3  3  4  5
    cnt[i]: 1  1  1  1  2  2
    Longest = 5, count = 2 = 2

  Common galtiyan:
    - Zyada lambi mile to cnt REPLACE hota hai, barabar mile to ADD.
    - Answer len[N-1] nahi, saare i ka maximum hai.
    - Sirf length chahiye ho to binary search se O(N log N) bhi hota hai.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N²), Space O(N)

  Run : g++ -std=c++17 Q_194_Longest_Increasing_Subsequence_and_Count.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LIS LENGTH AND COUNT (mod 1e9+7)
// ────────────────────────────────────────────────────────────────────────────
// Har i: (length, count) — i par khatam hone wali LIS.
// better(x, y): lambi jeetegi, barabar ho to count judega.
// solveME  : f(i) recursion se
// solveTab : len[i], cnt[i] loops se
// COMPLEX: Time O(N^2)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

const long long MOD = 1e9 + 7;

// ── better: do (length, count) jodo ─────────────────────────────────────────
//   1) Length alag -> badi wali
//   2) Barabar -> counts add
pair<int, long long> better(pair<int, long long> x, pair<int, long long> y) {
    if (x.first != y.first) {
        return x.first > y.first ? x : y;
    }
    return {x.first, (x.second + y.second) % MOD};
}

// ── f: i par khatam hone wali LIS ki (length, count) ────────────────────────
//   1) memo[i].first != 0 -> ho chuka
//   2) Har j < i, a[j] < a[i]: f(j) ko better me jodo
//   3) length + 1
pair<int, long long> f(int i, const vector<int> &a, vector<pair<int, long long>> &memo) {
    if (memo[i].first) {
        return memo[i];
    }
    pair<int, long long> best = {0, 1};
    bool any = false;
    for (int j = 0; j < i; j++) {
        if (a[j] < a[i]) {
            best = any ? better(best, f(j, a, memo)) : f(j, a, memo);
            any = true;
        }
    }
    return memo[i] = {best.first + 1, best.second};
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
pair<int, long long> solveME(const vector<int> &a) {
    int n = a.size();
    vector<pair<int, long long>> memo(n, {0, 0});
    pair<int, long long> ans = f(0, a, memo);
    for (int i = 1; i < n; i++) {
        ans = better(ans, f(i, a, memo));
    }
    return ans;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: len[i], cnt[i] ────────────────────────────────────────────────
//   1) len = 1, cnt = 1 se shuru
//   2) a[j] < a[i]: lambi mili -> replace, barabar -> count add
//   3) Sab i ka better
pair<int, long long> solveTab(const vector<int> &a) {
    int n = a.size();
    vector<int> len(n, 1);
    vector<long long> cnt(n, 1);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[j] < a[i]) {
                if (len[j] + 1 > len[i]) {             // lambi mili: replace
                    len[i] = len[j] + 1;
                    cnt[i] = cnt[j];
                } else if (len[j] + 1 == len[i]) {       // barabar: add
                    cnt[i] = (cnt[i] + cnt[j]) % MOD;
                }
            }
        }
    }
    pair<int, long long> ans = {len[0], cnt[0]};
    for (int i = 1; i < n; i++) {
        ans = better(ans, {len[i], cnt[i]});
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    pair<int, long long> ans = solveTab(a);
    cout << "LIS Length: " << ans.first << "\nCount: " << ans.second << "\n";
    return 0;
}
