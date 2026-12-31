/*
============================================================================
  Q 197. Shortest Superstring
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q93, Prime

  PROBLEM STATEMENT
  Find the length of the shortest string that contains every given fragment as a substring.

  Input       : N, then N fragments
  Output      : Minimum length
  Constraints : 1 ≤ N ≤ 12, fragment length ≤ 50

  Example 1
    Input:
      3
      abcd
      cdef
      efgh
    Output:
      8

  Example 2
    Input:
      2
      abc
      b
    Output:
      3

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Fragments ko kis order me jodein, ye N! orders hain. TSP jaisi hi problem
               hai: cities ki jagah fragments aur distance ki jagah 'kitne naye letters
               judenge'.

  State      : dp[mask][i] = mask wale fragments jud chuke, aakhri fragment i, minimum
               length.

  Transition :
    - Fragment j jodo: dp[mask | 1<<j][j] = min(.., dp[mask][i] + len[j] - ov[i][j]).
    - ov[i][j] = i ka end aur j ka start kitne letters match karta hai.

  Base case  : dp[1<<i][i] = len[i].

  Order      : mask chhote se bada.

  Answer     : dp[full] ka minimum.

  Space      : O(2^N × N).

  Dry run (Example 1):
    Overlap table (row ka end, column ka start)
          abcd  cdef  efgh
    abcd     -     2     0
    cdef     0     -     2
    efgh     0     0     -
    Best order: abcd -> cdef -> efgh = abcdefgh, length 8

  Common galtiyan:
    - Jo fragment kisi doosre ke andar poora hai use pehle hata do, warna length zyada
      aayegi.
    - Duplicate fragments bhi hatao.
    - Overlap sabse bada lena hai, isliye k ko bade se chhote check karo.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(2^N · N² + N²·L²), Space O(2^N · N)

  Run : g++ -std=c++17 Q_197_Shortest_Superstring.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SHORTEST SUPERSTRING — overlap + bitmask DP
// ────────────────────────────────────────────────────────────────────────────
// Taiyari: duplicates hatao, jo word kisi aur ke andar hai use hatao,
// ov[i][j] = word i ka end aur word j ka start kitna match.
// j ko i ke baad lagane ka kharcha = len(j) - ov[i][j].
// solveME  : f(mask, i) = mask jud chuke, aakhri i — aur kitne letters
// solveTab : dp[mask][i] = mask ke words, aakhri i — min total length
// COMPLEX: Time O(2^N * N^2)
// ════════════════════════════════════════════════════════════════════════════

const int INF = 1e9;

// ── overlap: a ka end aur b ka start kitne letters match ────────────────────
//   1) k = min length se neeche, pehla match return
int overlap(const string &a, const string &b) {
    for (int k = min(a.size(), b.size()); k > 0; k--) {
        if (a.compare(a.size() - k, k, b, 0, k) == 0) {
            return k;
        }
    }
    return 0;
}

// ── f: mask jud chuke, aakhri i — aur kitne letters (min) ───────────────────
//   1) Sab jude -> 0
//   2) Har unused j: len(j) - ov[i][j] + f(mask | j, j)
int f(int mask, int i, const vector<string> &w, const vector<vector<int>> &ov, vector<vector<int>> &memo) {
    int n = w.size();
    if (mask == (1 << n) - 1) {
        return 0;
    }
    if (memo[mask][i] != -1) {
        return memo[mask][i];
    }
    int best = INF;
    for (int j = 0; j < n; j++) {
        if (!(mask >> j & 1)) {
            best = min(best, (int)w[j].size() - ov[i][j] + f(mask | 1 << j, j, w, ov, memo));
        }
    }
    return memo[mask][i] = best;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const vector<string> &w, const vector<vector<int>> &ov) {
    int n = w.size();
    vector<vector<int>> memo(1 << n, vector<int>(n, -1));
    int best = INF;
    for (int i = 0; i < n; i++) {
        best = min(best, (int)w[i].size() + f(1 << i, i, w, ov, memo));
    }
    return best;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: dp[1 << i][i] = len(i), aage push ─────────────────────────────
//   1) Har reachable (mask, i): unused j jodo
//   2) Full mask ki row ka min
int solveTab(const vector<string> &w, const vector<vector<int>> &ov) {
    int n = w.size();
    vector<vector<int>> dp(1 << n, vector<int>(n, INF));
    for (int i = 0; i < n; i++) {
        dp[1 << i][i] = w[i].size();
    }
    for (int mask = 1; mask < (1 << n); mask++) {
        for (int i = 0; i < n; i++) {
            if (dp[mask][i] >= INF) {
                continue;
            }
            for (int j = 0; j < n; j++) {
                if (mask >> j & 1) {
                    continue;
                }
                int nm = mask | 1 << j;
                dp[nm][j] = min(dp[nm][j], dp[mask][i] + (int)w[j].size() - ov[i][j]);
            }
        }
    }
    return *min_element(dp.back().begin(), dp.back().end());
}

int main() {
    int k;
    cin >> k;
    set<string> st;
    string s;
    while (k--) {
        cin >> s;
        st.insert(s);                                  // duplicates gaye
    }
    vector<string> w;
    for (auto &a : st) {
        bool inside = false;
        for (auto &b : st) {
            if (a != b && b.find(a) != string::npos) {
                inside = true;   // a kisi aur ke andar
            }
        }
        if (!inside) {
            w.push_back(a);
        }
    }
    int n = w.size();
    vector<vector<int>> ov(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j) {
                ov[i][j] = overlap(w[i], w[j]);
            }
        }
    }
    cout << solveTab(w, ov) << "\n";
    return 0;
}
