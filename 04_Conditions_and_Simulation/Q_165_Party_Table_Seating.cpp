/*
============================================================================
  Q 165. Party Table Seating
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q2, Ninja

  PROBLEM STATEMENT
  Employees 1 to N sit in order at tables of K. The last table may be partly empty. Print
  each employee's table number.

  Input       : N, then K
  Output      : N lines: Employee i → Table t
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ K ≤ N

  Example 1
    Input:
      7
      3
    Output:
      Employee 1 → Table 1
      Employee 2 → Table 1
      Employee 3 → Table 1
      Employee 4 → Table 2
      Employee 5 → Table 2
      Employee 6 → Table 2
      Employee 7 → Table 3

  Example 2
    Input:
      3
      3
    Output:
      Employee 1 → Table 1
      Employee 2 → Table 1
      Employee 3 → Table 1

  HINGLISH ME SAMJHO
  Idea : K-K log ek table par. Employee i ka table = (i-1)/K + 1.

  Steps :
    1. i-1 isliye taaki employee K bhi table 1 par hi aaye.

  Dhyan rakhna : i/K likhoge to K wala employee galat table par jayega. Source me arrow
                 character use hua hai, wahi print karna.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_165_Party_Table_Seating.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cout << "Employee " << i << " → Table " << (i - 1) / k + 1 << "\n";
    }
}
