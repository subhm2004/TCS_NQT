/*
============================================================================
  Q 87. Mixed Series of Powers of 2 and 3
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  In the series 1, 1, 2, 3, 4, 9, 8, 27, … odd positions are powers of 2 and even positions
  are powers of 3. Print the Nth term.

  Input       : One integer N
  Output      : Nth term
  Constraints : N ≤ 30

  Example 1
    Input:
      16
    Output:
      2187

  Example 2
    Input:
      1
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Odd positions 2 ki powers, even positions 3 ki powers.

  Steps :
    1. Odd n: 2^(n/2). Even n: 3^(n/2 - 1).
    2. n = 16: 3^7 = 2187.

  Dhyan rakhna : pow() double deta hai, loop se multiply karna safe hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_87_Mixed_Series_of_Powers_of_2_and_3.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long v = 1, b = n % 2 ? 2 : 3;
    for (int e = n % 2 ? n / 2 : n / 2 - 1; e > 0; e--) {
        v *= b;
    }
    cout << v << "\n";
}
