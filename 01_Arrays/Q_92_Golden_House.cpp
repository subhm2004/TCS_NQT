/*
============================================================================
  Q 92. Golden House
============================================================================
  Topic    : Arrays | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Each of N rooms in a row holds some gold coins. Enter at one room, leave at a later one,
  and take every coin on the way. Find the rooms that give exactly K coins, choosing the
  smallest starting room.

  Input       : N K, then N coin counts
  Output      : Start and end room (1-based)
  Constraints : A solution is guaranteed

  Example 1
    Input:
      10 15
      5 3 7 14 18 1 18 4 8 3
    Output:
      1 3

  Example 2
    Input:
      4 5
      1 2 3 5
    Output:
      2 3

  HINGLISH ME SAMJHO
  Idea : Exact sum K wala subarray, sabse chhote start ke saath.

  Steps :
    1. Prefix sum ko peeche se dekho: har start l ke liye chahiye prefix[r] = prefix[l] + K
       jahan r > l.
    2. Sab prefix ke sabse pehle aane wale index map me rakho (right se bharne par sabse
       chhota r milta hai).
    3. l ko right se left chalao, jo last me mile wahi sabse chhota start.

  Dhyan rakhna : Room numbers 1 se hain.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_92_Golden_House.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// GOLDEN HOUSE — sum exactly k wali range, sabse chhota L phir sabse chhota R
// ────────────────────────────────────────────────────────────────────────────
// p[i] = pehle i houses ka sum. Range [L, R] sum = p[R] - p[L-1].
// Chahiye p[R] = p[L-1] + k.
// L ko peeche se chalao, map me "prefix value -> sabse chhota index" rakho:
//   - map me sirf L ya aage ke R
//   - same value ka index chhota hota jata hai (sabse chhota R)
//   - last match = sabse chhota L
// COMPLEX: Time O(N) average  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── findRange: {L, R} (1-based) ya {-1, -1} ─────────────────────────────────
//   1) Prefix sum banao
//   2) l = n-1 se 0: at[p[l+1]] = l+1, phir p[l] + k dhoondo
//   3) Mila to bl, br update
pair<int, int> findRange(const vector<long long> &a, long long k) {
    int n = a.size();
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        p[i] = p[i - 1] + a[i - 1];
    }

    unordered_map<long long, int> at;                  // prefix value -> sabse chhota R
    int bl = -1, br = -1;
    for (int l = n - 1; l >= 0; l--) {
        at[p[l + 1]] = l + 1;                          // R = l + 1 ab allowed
        auto it = at.find(p[l] + k);
        if (it != at.end()) {
            bl = l + 1;
            br = it->second;
        }
    }
    return {bl, br};
}

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }

    pair<int, int> ans = findRange(a, k);
    if (ans.first < 0) {
        cout << -1 << "\n";
    } else {
        cout << ans.first << " " << ans.second << "\n";
    }
    return 0;
}
