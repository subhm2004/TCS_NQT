/*
============================================================================
  Q 7. Transaction Monitoring System
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 20 Mar 2026, Shift 1

  PROBLEM STATEMENT
  Process N transactions in order. If the same sender and receiver pair has appeared
  earlier, report a duplicate and stop. If two consecutive timestamps differ by more than 60
  seconds, report fraud and stop. If nothing triggers, report that all are valid. The
  duplicate check comes first.

  Input       : N, then N lines: sender receiver timestamp amount
  Output      : One of the three messages
  Constraints : 1 ≤ N ≤ 10^5, timestamp ≥ 0, amount ≥ 0

  Example 1
    Input:
      2
      A B 100 500
      A B 110 600
    Output:
      error duplication transaction

  Example 2
    Input:
      2
      A B 100 500
      C D 200 300
    Output:
      fraud detected

  Note: Message wording differs between reports, so copy it from the paper. One candidate
        remembered a duplicate as same sender, receiver and amount with a different
        timestamp.

  HINGLISH ME SAMJHO
  Idea : Do rules har transaction par, order me.

  Steps :
    1. Set me (sender, receiver) pair rakho, pehle se ho to duplicate error aur ruk jao.
    2. Pichle timestamp se farq 60 se zyada ho to fraud aur ruk jao.
    3. Sab theek raha to valid message.

  Dhyan rakhna : Duplicate check fraud se pehle. Message ka spelling paper se copy karna,
                 alag reports me alag likha hai.

  Complexity : Time O(N log N), space O(N)

  Run : g++ -std=c++17 Q_7_Transaction_Monitoring_System.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// TRANSACTION MONITORING — rules order me check, pehli galti par ruko
// ────────────────────────────────────────────────────────────────────────────
// 1) Same (from, to) pair dobara -> "error duplication transaction"
// 2) Pichle se gap > 60 -> "fraud detected"
// Sab theek -> "all transaction are valid"
// COMPLEX: Time O(N log N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n;
    cin >> n;
    set<pair<string, string>> seen;                    // ab tak ke (from, to)
    long long prev = 0;
    for (int i = 0; i < n; i++) {
        string from, to;
        long long t, amount;
        cin >> from >> to >> t >> amount;              // amount rule me nahi, par padhna zaroori
        if (seen.count({from, to})) {
            cout << "error duplication transaction\n";
            return 0;
        }
        if (i > 0 && t - prev > 60) {
            cout << "fraud detected\n";
            return 0;
        }
        seen.insert({from, to});
        prev = t;
    }
    cout << "all transaction are valid\n";
    return 0;
}
