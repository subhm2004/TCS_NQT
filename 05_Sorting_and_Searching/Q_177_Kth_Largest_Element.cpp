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

#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int k;
    cin >> k;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int x : a) {
        pq.push(x);
        if ((int)pq.size() > k) pq.pop();
    }
    cout << pq.top() << "\n";
}
