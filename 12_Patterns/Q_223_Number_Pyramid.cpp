/*
============================================================================
  Q 223. Number Pyramid
============================================================================
  Topic    : Patterns | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Row i prints the numbers 1 to i separated by spaces.

  Input       : One integer N
  Output      : The pattern
  Constraints : Not stated

  Example 1
    Input:
      4
    Output:
      1
      1 2
      1 2 3
      1 2 3 4

  Example 2
    Input:
      1
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Row i me 1 se i tak print.

  Steps :
    1. Do nested loops.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_223_Number_Pyramid.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << "\n";
    }
}
