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

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(N²), Space O(N)

  Run : g++ -std=c++17 Q_194_Longest_Increasing_Subsequence_and_Count.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int n;
vector<int> a;
const long long MOD = 1e9 + 7;
typedef pair<int, long long> pr;  // (length, count)

// do results jodo: lambi jeetegi, barabar ho to count judega
pr better(pr x, pr y) {
    if (x.first != y.first) return x.first > y.first ? x : y;
    return {x.first, (x.second + y.second) % MOD};
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
vector<pr> memo;

// f(i): i par khatam hone wali LIS ki (length, count)
pr f(int i) {
    if (memo[i].first) return memo[i];
    pr best = {0, 1};
    bool any = false;
    for (int j = 0; j < i; j++)
        if (a[j] < a[i]) {
            best = any ? better(best, f(j)) : f(j);
            any = true;
        }
    return memo[i] = {best.first + 1, best.second};
}

pr solveMemo() {
    memo.assign(n, {0, 0});
    pr ans = f(0);
    for (int i = 1; i < n; i++) ans = better(ans, f(i));
    return ans;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
pr solveTab() {
    vector<int> len(n, 1);
    vector<long long> cnt(n, 1);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
            if (a[j] < a[i]) {
                if (len[j] + 1 > len[i]) {
                    len[i] = len[j] + 1;
                    cnt[i] = cnt[j];
                }  // lambi mili: replace
                else if (len[j] + 1 == len[i])
                    cnt[i] = (cnt[i] + cnt[j]) % MOD;
            }  // barabar: add
    pr ans = {len[0], cnt[0]};
    for (int i = 1; i < n; i++) ans = better(ans, {len[i], cnt[i]});
    return ans;
}

int main() {
    cin >> n;
    a.resize(n);
    for (int &x : a) cin >> x;
    auto ans = solveTab();
    cout << "LIS Length: " << ans.first << "\nCount: " << ans.second << "\n";
}
