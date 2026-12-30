/*
============================================================================
  Q 18. Odd Ticket Prices
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 26 Mar 2026, and posted 1 Apr 2026

  PROBLEM STATEMENT
  From a list of ticket prices, take the odd ones and print how many there are, their sum
  and their average.

  Input       : n, then n integers
  Output      : count sum average
  Constraints : Not stated

  Example 1
    Input:
      5
      10 15 20 25 30
    Output:
      2 40 20.00

  Example 2
    Input:
      3
      2 4 6
    Output:
      0 0 0.00

  Note: The source shows the sample result as Count=2, Sum=40, Avg=20. The one-line layout
        here is this sheet's choice.

  HINGLISH ME SAMJHO
  Idea : Ek loop me odd prices ka count aur sum.

  Steps :
    1. Average = sum / count, double me.

  Dhyan rakhna : Koi odd na ho to count 0 hai, divide mat karna.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_18_Odd_Ticket_Prices.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cin >> n;
    long long sum = 0, x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x % 2 != 0) {
            sum += x;
            count++;
        }
    }
    double avg = count ? (double)sum / count : 0;  // divide by zero se bacho
    printf("%d %lld %.2f\n", count, sum, avg);
}
