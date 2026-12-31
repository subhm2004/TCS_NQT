/*
============================================================================
  Q 136. Minimum Window Substring
============================================================================
  Topic    : Strings | Hard
  Kahan se : Campusmonk Q86, Prime

  PROBLEM STATEMENT
  Find the shortest substring of S that contains every character of T, including repeats.
  Print an empty string if there is none.

  Input       : S, then T
  Output      : The substring, or "" if none
  Constraints : |S| ≤ 10^5, |T| ≤ 10^4

  Example 1
    Input:
      ADOBECODEBANC
      ABC
    Output:
      BANC

  Example 2
    Input:
      a
      aa
    Output:
      ""

  HINGLISH ME SAMJHO
  Idea : Sliding window: right badhao jab tak saare letters mil na jayein, phir left se
         chhota karo.

  Steps :
    1. need[c] = abhi kitne c aur chahiye.
    2. missing = total kitne letters baaki.
    3. missing 0 ho to window valid: answer update karo aur left hatao.

  Dhyan rakhna : T me repeat letters bhi ginne hain (aa ke liye do a). Koi window na mile to
                 "" print.

  Complexity : Time O(|S| + |T|)

  Run : g++ -std=c++17 Q_136_Minimum_Window_Substring.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MINIMUM WINDOW SUBSTRING — expand jab tak valid, phir shrink
// ────────────────────────────────────────────────────────────────────────────
// need[c] = window me c ke kitne aur chahiye (negative = extra)
// missing = t ke kitne chars abhi window me nahi
// r badhao: zaroori char aaya -> missing--.
// missing == 0 -> valid: l se sikodo, har baar best update.
// COMPLEX: Time O(|S| + |T|)  |  Space O(256)
// ════════════════════════════════════════════════════════════════════════════

// ── minWindow: s ka sabse chhota substring jisme t ke saare chars ───────────
//   1) need array t se
//   2) r expand: need[s[r]]-- > 0 to missing--
//   3) missing == 0 tak: best update, l se hatao, zaroori nikla to missing++
//   4) Na mile to ""
string minWindow(const string &s, const string &t) {
    vector<int> need(256, 0);
    for (unsigned char c : t) {
        need[c]++;
    }
    int missing = t.size(), start = 0, len = INT_MAX;
    for (int l = 0, r = 0; r < (int)s.size(); r++) {
        if (need[(unsigned char)s[r]]-- > 0) {
            missing--;          // zaroori char mila
        }
        while (missing == 0) {
            if (r - l + 1 < len) {
                len = r - l + 1;
                start = l;
            }
            if (++need[(unsigned char)s[l++]] > 0) {
                missing++;    // zaroori char nikal gaya
            }
        }
    }
    return len == INT_MAX ? "\"\"" : s.substr(start, len);
}

int main() {
    string s, t;
    cin >> s >> t;
    cout << minWindow(s, t) << "\n";
    return 0;
}
