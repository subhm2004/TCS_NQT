/*
============================================================================
  Q 25. Merge Ascending and Descending Arrays
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : 5 June 2026

  PROBLEM STATEMENT
  Array A is sorted ascending and array B is sorted descending. Merge them into one
  ascending array.

  Input       : n, A, m, B on four lines
  Output      : Merged ascending array
  Constraints : Not stated

  Example 1
    Input:
      4
      1 3 5 7
      4
      10 8 6 4
    Output:
      1 3 4 5 6 7 8 10

  Example 2
    Input:
      2
      5 5
      3
      9 5 1
    Output:
      1 5 5 5 9

  Note: Two pointers: A from the front, B from the back.

  HINGLISH ME SAMJHO
  Idea : B ulti sorted hai, to use peeche se padho, wo ascending ban jati hai. Phir normal
         merge.

  Steps :
    1. i A ke start par, j B ke end par.
    2. Chhota wala output me.

  Dhyan rakhna : Dono jodke sort karna chalega, par interviewer O(N + M) poochega.

  Complexity : Time O(N + M)

  Run : g++ -std=c++17 Q_25_Merge_Ascending_and_Descending_Arrays.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cin >> m;
    vector<int> b(m);
    for (int &x : b) {
        cin >> x;
    }

    int i = 0, j = m - 1;  // b ko peeche se padho
    while (i < n || j >= 0) {
        if (j < 0 || (i < n && a[i] <= b[j])) {
            cout << a[i++] << " ";
        } else {
            cout << b[j--] << " ";
        }
    }
}
