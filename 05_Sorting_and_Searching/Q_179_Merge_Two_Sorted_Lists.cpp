/*
============================================================================
  Q 179. Merge Two Sorted Lists
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : Campusmonk Q39, Digital

  PROBLEM STATEMENT
  Merge two ascending lists into one ascending list in O(N + M).

  Input       : N, list 1, M, list 2 on four lines
  Output      : Merged list
  Constraints : 1 ≤ N, M ≤ 10^5, values ≤ 10^9

  Example 1
    Input:
      4
      1 3 5 7
      4
      2 4 6 8
    Output:
      1 2 3 4 5 6 7 8

  Example 2
    Input:
      1
      5
      3
      1 5 9
    Output:
      1 5 5 9

  HINGLISH ME SAMJHO
  Idea : Do pointers, dono lists ke start par. Jo chhota ho use output me daalo.

  Steps :
    1. Ek list khatam ho jaye to doosri ka bacha hua sab daal do.
    2. Yahi merge sort ka merge step hai.

  Complexity : Time O(N + M)

  Run : g++ -std=c++17 Q_179_Merge_Two_Sorted_Lists.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    cin >> m;
    vector<int> b(m);
    for (int &x : b) cin >> x;
    int i = 0, j = 0;
    while (i < n || j < m) {
        if (j == m || (i < n && a[i] <= b[j]))
            cout << a[i++] << " ";
        else
            cout << b[j++] << " ";
    }
}
