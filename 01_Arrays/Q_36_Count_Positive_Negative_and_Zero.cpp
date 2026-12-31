/*
============================================================================
  Q 36. Count Positive, Negative and Zero
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 2026, Shift 1 (no date given)

  PROBLEM STATEMENT
  Count how many numbers in the array are positive, negative and zero.

  Input       : N, then N integers
  Output      : Three counts: positive negative zero
  Constraints : Not stated

  Example 1
    Input:
      6
      4 -2 0 7 -5 0
    Output:
      2 2 2

  Example 2
    Input:
      3
      1 2 3
    Output:
      3 0 0

  HINGLISH ME SAMJHO
  Idea : Teen counters, ek loop.

  Steps :
    1. x > 0, x < 0, warna zero.
    2. Order: positive, negative, zero.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_36_Count_Positive_Negative_and_Zero.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, x, pos = 0, neg = 0, zero = 0;
    cin >> n;
    while (n--) {
        cin >> x;
        if (x > 0) {
            pos++;
        } else if (x < 0) {
            neg++;
        } else {
            zero++;
        }
    }
    cout << pos << " " << neg << " " << zero << "\n";
}
