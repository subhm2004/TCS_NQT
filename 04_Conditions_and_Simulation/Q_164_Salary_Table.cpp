/*
============================================================================
  Q 164. Salary Table
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q1, Ninja

  PROBLEM STATEMENT
  Employee i earns i × B. Print the salary of employees 1 to N.

  Input       : N, then B
  Output      : N lines: Employee i: salary
  Constraints : 1 ≤ N ≤ 100, 1 ≤ B ≤ 10000

  Example 1
    Input:
      4
      500
    Output:
      Employee 1: 500
      Employee 2: 1000
      Employee 3: 1500
      Employee 4: 2000

  Example 2
    Input:
      3
      1000
    Output:
      Employee 1: 1000
      Employee 2: 2000
      Employee 3: 3000

  HINGLISH ME SAMJHO
  Idea : Simple loop hai: employee i ki salary i × B.

  Steps :
    1. 1 se N tak chalo aur format ke hisaab se print karo.

  Dhyan rakhna : Output format exact hona chahiye, colon ke baad ek space.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_164_Salary_Table.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    long long b;
    cin >> n >> b;
    for (int i = 1; i <= n; i++) {
        cout << "Employee " << i << ": " << i * b << "\n";
    }
}
