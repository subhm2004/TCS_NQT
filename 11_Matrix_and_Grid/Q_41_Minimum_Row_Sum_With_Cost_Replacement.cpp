/*
============================================================================
  Q 41. Minimum Row Sum With Cost Replacement
============================================================================
  Topic    : Matrix and Grid | Easy
  Kahan se : 2026 list (no shift given)

  PROBLEM STATEMENT
  A symmetric n×n matrix has zeros on its diagonal. In row i, replace the diagonal zero with
  cost[i] and add up the row. Print the smallest row sum.

  Input       : n, then n costs, then the matrix
  Output      : Minimum row sum
  Constraints : Not stated

  Example 1
    Input:
      3
      5 6 7
      0 1 3
      1 0 2
      3 2 0
    Output:
      9

  Example 2
    Input:
      2
      4 1
      0 9
      9 0
    Output:
      10

  HINGLISH ME SAMJHO
  Idea : Diagonal par 0 hai, to use cost[i] se replace karna matlab row sum + cost[i].

  Steps :
    1. sum ko cost[i] se start karo aur poori row jodo.
    2. Sabse chhota yaad rakho.
    3. Matrix store karne ki zaroorat nahi.

  Complexity : Time O(n²)

  Run : g++ -std=c++17 Q_41_Minimum_Row_Sum_With_Cost_Replacement.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> cost(n);
    for (auto &c : cost) {
        cin >> c;
    }
    long long best = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        long long sum = cost[i], x;  // diagonal 0 hai, isliye cost seedha jod do
        for (int j = 0; j < n; j++) {
            cin >> x;
            sum += x;
        }
        best = min(best, sum);
    }
    cout << best << "\n";
}
