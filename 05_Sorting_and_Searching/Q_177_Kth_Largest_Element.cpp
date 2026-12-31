/*
============================================================================
  Q 177. Kth Largest Element
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Find the Kth largest element, counting repeated values separately.

  Input       : n, then n integers, then K
  Output      : Kth largest
  Constraints : 1 ≤ K ≤ n

  Example 1
    Input:
      6
      3 2 1 5 6 4
      2
    Output:
      5

  Example 2
    Input:
      9
      3 2 3 1 2 4 5 5 6
      4
    Output:
      4

  HINGLISH ME SAMJHO
  Idea : K size ka min-heap rakho. Isme hamesha K sabse bade elements hote hain aur top par
         Kth largest.

  Steps :
    1. Push karo, size K se zyada ho to pop.

  Dhyan rakhna : Repeated values alag-alag ginti hain.

  Complexity : Time O(N log K)

  Run : g++ -std=c++17 Q_177_Kth_Largest_Element.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// KTH LARGEST ELEMENT — size k ka min-heap
// ────────────────────────────────────────────────────────────────────────────
// Har element heap me daalo, size > k ho to top (sabse chhota) nikaalo.
// End me heap me k sabse bade — unka top = k-th largest.
// COMPLEX: Time O(N log K)  |  Space O(K)
// ════════════════════════════════════════════════════════════════════════════

// ── findKthLargest: k-th sabse bada (repeat alag gine) ──────────────────────
//   1) min-heap (greater<int>)
//   2) push, size > k to pop
//   3) top return
int findKthLargest(const vector<int> &a, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int x : a) {
        pq.push(x);
        if ((int)pq.size() > k) {
            pq.pop();              // sabse chhota bahar
        }
    }
    return pq.top();
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int k;
    cin >> k;
    cout << findKthLargest(a, k) << "\n";
    return 0;
}
