/*
============================================================================
  Q 90. Verbal Kho-Kho
============================================================================
  Topic    : Arrays | Easy
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  A digit is passed along a row of N friends by acting. D[i] is the digit friend i
  understood. Count the friends whose digit differs from a neighbour's, since they either
  acted or understood wrongly.

  Input       : N, then N digits
  Output      : The count
  Constraints : Digits 0–9

  Example 1
    Input:
      3
      4 4 4
    Output:
      0

  Example 2
    Input:
      5
      1 2 3 2 2
    Output:
      4

  HINGLISH ME SAMJHO
  Idea : Jis friend ka digit apne pichle ya agle se alag hai, usne ya to galat samjha ya
         galat samjhaya. Aise friends gino.

  Steps :
    1. i > 0 aur D[i-1] != D[i], ya i < n-1 aur D[i+1] != D[i].
    2. 1 2 3 2 2: last wala apne pichle jaisa hai, isliye 4.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_90_Verbal_Kho_Kho.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int count = 0;
    for (int i = 0; i < n; i++) {
        if ((i > 0 && a[i] != a[i - 1]) || (i + 1 < n && a[i] != a[i + 1])) {
            count++;
        }
    }
    cout << count << "\n";
}
