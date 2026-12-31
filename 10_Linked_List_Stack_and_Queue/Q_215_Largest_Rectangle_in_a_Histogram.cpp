/*
============================================================================
  Q 215. Largest Rectangle in a Histogram
============================================================================
  Topic    : Linked List, Stack and Queue | Hard
  Kahan se : Campusmonk Q53, Digital

  PROBLEM STATEMENT
  Bars of width 1 stand side by side. Find the area of the largest rectangle that fits
  inside them.

  Input       : N, then N heights
  Output      : Maximum area
  Constraints : 1 ≤ N ≤ 10^5, 0 ≤ height ≤ 10^4

  Example 1
    Input:
      6
      2 1 5 6 2 3
    Output:
      10

  Example 2
    Input:
      4
      2 2 2 2
    Output:
      8

  Note: Needs a monotonic stack for O(N).

  HINGLISH ME SAMJHO
  Idea : Har bar ko sabse chhoti height maano, to wo left aur right kitna fail sakta hai?
         Monotonic stack ye ek pass me batata hai.

  Steps :
    1. Stack me indices rakho jinki height badhti hui ho.
    2. Naya bar chhota ho to top ko pop karo: uski right limit i hai, left limit naya top.
    3. area = height × (i - left - 1).
    4. End me height 0 ka nakli bar daalo taaki stack khali ho jaye.

  Complexity : Time O(N), Space O(N)

  Run : g++ -std=c++17 Q_215_Largest_Rectangle_in_a_Histogram.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LARGEST RECTANGLE IN HISTOGRAM — monotonic stack
// ────────────────────────────────────────────────────────────────────────────
// Har bar height ho to left-right kitna fail sakta? Jab tak chhota bar na mile.
// Stack me index, height badhti hui. Naya chhota aaya -> top ka right boundary i,
// left boundary stack me uske neeche. Width = i - left - 1.
// End me 0 height sentinel — sab pop ho jayein.
// COMPLEX: Time O(N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── largestRectangle: max area ──────────────────────────────────────────────
//   1) a.push_back(0) sentinel
//   2) a[top] >= a[i] tak pop: area = h * (i - left - 1)
//   3) i push
long long largestRectangle(vector<long long> a) {
    int n = a.size();
    a.push_back(0);                                    // sentinel
    stack<int> st;
    long long best = 0;
    for (int i = 0; i <= n; i++) {
        while (!st.empty() && a[st.top()] >= a[i]) {
            long long h = a[st.top()];
            st.pop();
            int left = st.empty() ? -1 : st.top();     // left me pehla chhota
            best = max(best, h * (i - left - 1));
        }
        st.push(i);
    }
    return best;
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << largestRectangle(a) << "\n";
    return 0;
}
