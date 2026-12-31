/*
============================================================================
  Q 216. Sliding Window Maximum
============================================================================
  Topic    : Linked List, Stack and Queue | Hard
  Kahan se : Campusmonk Q60, Digital

  PROBLEM STATEMENT
  For every window of K consecutive prices, print the maximum. Aim for O(N) with a deque.

  Input       : N K, then N integers
  Output      : N−K+1 maxima
  Constraints : 1 ≤ K ≤ N ≤ 10^5

  Example 1
    Input:
      8 3
      1 3 -1 -3 5 3 6 7
    Output:
      3 3 5 5 6 7

  Example 2
    Input:
      6 3
      2 4 7 1 6 3
    Output:
      7 7 7 6

  Note: Also reported from the 29 April 2024 paper, which is where the second sample comes
        from.

  HINGLISH ME SAMJHO
  Idea : Deque me indices rakho jinki values ghatti hui hon. Front hamesha window ka maximum
         hota hai.

  Steps :
    1. Naya element aaye to peeche se saare chhote hata do, wo kabhi maximum nahi banenge.
    2. Front window se bahar ho gaya ho to hatao.
    3. i >= K-1 se answer print karna shuru.

  Dhyan rakhna : Deque me value nahi index rakho, warna pata nahi chalega kab bahar hua.

  Complexity : Time O(N), Space O(K)

  Run : g++ -std=c++17 Q_216_Sliding_Window_Maximum.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SLIDING WINDOW MAXIMUM — deque, O(N)
// ────────────────────────────────────────────────────────────────────────────
// Deque me index, values ghat-ti order me (front = max).
// Naya aaya: peeche se chhote/barabar hatao (ab kabhi max nahi banenge).
// Front window se bahar (<= i - k) to hatao. i >= k-1 par front = answer.
// COMPLEX: Time O(N)  |  Space O(K)
// ════════════════════════════════════════════════════════════════════════════

// ── maxSlidingWindow: har k-window ka max ───────────────────────────────────
//   1) back se a[back] <= a[i] hatao, i push
//   2) front <= i - k -> pop_front
//   3) Window poori -> a[front]
vector<int> maxSlidingWindow(const vector<int> &a, int k) {
    vector<int> res;
    deque<int> d;
    for (int i = 0; i < (int)a.size(); i++) {
        while (!d.empty() && a[d.back()] <= a[i]) {
            d.pop_back();
        }
        d.push_back(i);
        if (d.front() <= i - k) {
            d.pop_front();         // window se bahar
        }
        if (i >= k - 1) {
            res.push_back(a[d.front()]);
        }
    }
    return res;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    for (int x : maxSlidingWindow(a, k)) {
        cout << x << " ";
    }
    return 0;
}
