/*
============================================================================
  Q 49. Sum of a Multiplication Table
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 29 Apr 2024

  PROBLEM STATEMENT
  Print the sum of N×1, N×2, … up to N×10.

  Input       : One integer N
  Output      : The sum
  Constraints : 1 ≤ N ≤ 100

  Example 1
    Input:
      10
    Output:
      550

  Example 2
    Input:
      1
    Output:
      55

  Note: One report adds N×1 to N×N instead. Both readings give 550 for N = 10.

  HINGLISH ME SAMJHO
  Idea : N × (1 + 2 + ... + 10) = N × 55.

  Steps :
    1. Loop se bhi kar sakte ho, par formula ek line ka hai.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_49_Sum_of_a_Multiplication_Table.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << n * 55 << "\n";
}
