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

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(2^N · N² + N²·L²), Space O(2^N · N)

  Run : g++ -std=c++17 Q_197_Shortest_Superstring.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <set>
#include <string>
#include <vector>
using namespace std;

int n;
vector<string> w;
vector<vector<int>> ov, memo;
const int INF = 1e9;

// a ka end aur b ka start kitne letters match karte hain
int overlap(const string &a, const string &b) {
    for (int k = min(a.size(), b.size()); k > 0; k--)
        if (a.compare(a.size() - k, k, b, 0, k) == 0) return k;
    return 0;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// f(mask, i): mask jud chuke, aakhri i. Aur kitne letters judenge (minimum)
int f(int mask, int i) {
    if (mask == (1 << n) - 1) return 0;
    if (memo[mask][i] != -1) return memo[mask][i];
    int best = INF;
    for (int j = 0; j < n; j++)
        if (!(mask >> j & 1)) best = min(best, (int)w[j].size() - ov[i][j] + f(mask | 1 << j, j));
    return memo[mask][i] = best;
}

int solveMemo() {
    memo.assign(1 << n, vector<int>(n, -1));
    int best = INF;
    for (int i = 0; i < n; i++) best = min(best, (int)w[i].size() + f(1 << i, i));
    return best;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
int solveTab() {
    vector<vector<int>> dp(1 << n, vector<int>(n, INF));
    for (int i = 0; i < n; i++) dp[1 << i][i] = w[i].size();
    for (int mask = 1; mask < (1 << n); mask++)
        for (int i = 0; i < n; i++) {
            if (dp[mask][i] >= INF) continue;
            for (int j = 0; j < n; j++) {
                if (mask >> j & 1) continue;
                int nm = mask | 1 << j;
                dp[nm][j] = min(dp[nm][j], dp[mask][i] + (int)w[j].size() - ov[i][j]);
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
        st.insert(s);
    }  // duplicates gaye
    for (auto &a : st) {
        bool inside = false;
        for (auto &b : st)
            if (a != b && b.find(a) != string::npos) inside = true;  // a kisi aur ke andar hai
        if (!inside) w.push_back(a);
    }
    n = w.size();
    ov.assign(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (i != j) ov[i][j] = overlap(w[i], w[j]);
    cout << solveTab() << "\n";
}
