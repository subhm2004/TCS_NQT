/*
============================================================================
  Q 191. Palindrome Partitioning
============================================================================
  Topic    : Dynamic Programming | Hard
  Kahan se : Campusmonk Q57, Digital

  PROBLEM STATEMENT
  Cut a string so that every piece is a palindrome. Print the minimum number of cuts.

  Input       : One string
  Output      : Minimum cuts
  Constraints : 1 ≤ |S| ≤ 1000, lowercase

  Example 1
    Input:
      aab
    Output:
      1

  Example 2
    Input:
      racecar
    Output:
      0

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har gap par kaato ya mat kaato, 2^(N-1). Par agar aakhri tukda s[i..j]
               palindrome hai to baaki kaam sirf pehle i letters ka hai.

  State      : cut[j] = pehle j letters ko palindromes me todne ke minimum cuts. Saath me
               pal[i][j] = s[i..j] palindrome hai ya nahi.

  Transition :
    - s[i..j-1] palindrome ho to cut[j] = min(cut[j], cut[i] + 1).
    - pal[i][j] = s[i] == s[j] aur (length 2 se kam ya pal[i+1][j-1]).

  Base case  : cut[0] = -1, taaki poori string palindrome ho to -1 + 1 = 0 aaye.

  Order      : j badhate jao, har j ke liye i ko j se 0 tak ghatao. Tab pal[i+1][j-1] pehle
               se bhara hota hai.

  Answer     : cut[N].

  Space      : pal table O(N²).

  Dry run (Example 1):
    cut[0] = -1
    cut[1] ('a') = cut[0] + 1 = 0, aakhri tukda 'a'
    cut[2] ('aa') = cut[0] + 1 = 0, aakhri tukda 'aa'
    cut[3] ('aab') = cut[2] + 1 = 1, aakhri tukda 'b'
    Answer = cut[3] = 1

  Common galtiyan:
    - Har baar palindrome check loop se karoge to O(N³).
    - Cuts chahiye, tukde nahi. Tukde = cuts + 1.

  Code       : Neeche dono tareeke hain. Pehle solveME() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveME() dekhna ho to main() me naam badal do.

  Complexity : Time O(N²), Space O(N²)

  Run : g++ -std=c++17 Q_191_Palindrome_Partitioning.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// PALINDROME PARTITIONING — kam se kam cuts
// ────────────────────────────────────────────────────────────────────────────
// Pehle pal[i][j] = s[i..j] palindrome? (i ulta, taaki pal[i+1][j-1] ready ho)
// solveME  : f(i) = s[i..] ke min tukde — answer = tukde - 1
// solveTab : cut[j] = min(cut[i] + 1) jahan s[i..j-1] palindrome, cut[0] = -1
// COMPLEX: Time O(N^2)  |  Space O(N^2)
// ════════════════════════════════════════════════════════════════════════════

// ── buildPal: pal table ─────────────────────────────────────────────────────
//   1) s[i] == s[j] aur (length < 3 ya andar wala palindrome)
vector<vector<char>> buildPal(const string &s) {
    int n = s.size();
    vector<vector<char>> pal(n, vector<char>(n, 0));
    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j < n; j++) {
            pal[i][j] = s[i] == s[j] && (j - i < 2 || pal[i + 1][j - 1]);
        }
    }
    return pal;
}

// ── f: s[i..] ko kitne kam tukdon me ────────────────────────────────────────
//   1) i == n -> 0
//   2) Har j jahan s[i..j] palindrome: 1 + f(j+1)
int f(int i, int n, const vector<vector<char>> &pal, vector<int> &memo) {
    if (i == n) {
        return 0;
    }
    if (memo[i] != -1) {
        return memo[i];
    }
    int best = n;
    for (int j = i; j < n; j++) {
        if (pal[i][j]) {
            best = min(best, 1 + f(j + 1, n, pal, memo));
        }
    }
    return memo[i] = best;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
int solveME(const string &s) {
    int n = s.size();
    vector<vector<char>> pal = buildPal(s);
    vector<int> memo(n, -1);
    return f(0, n, pal, memo) - 1;                     // tukde - 1 = cuts
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
// ── solveTab: cut[j] = pehle j chars ke min cuts ────────────────────────────
//   1) cut[0] = -1 — poori string palindrome to 0 cuts
//   2) pal[i][j-1] -> cut[j] = min(cut[j], cut[i] + 1)
int solveTab(const string &s) {
    int n = s.size();
    vector<vector<char>> pal = buildPal(s);
    vector<int> cut(n + 1, n);
    cut[0] = -1;
    for (int j = 1; j <= n; j++) {
        for (int i = 0; i < j; i++) {
            if (pal[i][j - 1]) {
                cut[j] = min(cut[j], cut[i] + 1);
            }
        }
    }
    return cut[n];
}

int main() {
    string s;
    cin >> s;
    cout << solveTab(s) << "\n";
    return 0;
}
