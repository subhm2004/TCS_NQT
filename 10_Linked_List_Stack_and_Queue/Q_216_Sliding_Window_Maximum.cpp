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

#include <deque>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    deque<int> d;
    for (int i = 0; i < n; i++) {
        while (!d.empty() && a[d.back()] <= a[i]) d.pop_back();
        d.push_back(i);
        if (d.front() <= i - k) d.pop_front();
        if (i >= k - 1) cout << a[d.front()] << " ";
    }
}
