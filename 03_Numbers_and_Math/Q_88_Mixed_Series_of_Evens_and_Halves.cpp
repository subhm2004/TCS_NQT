/*
============================================================================
  Q 88. Mixed Series of Evens and Halves
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  In the series 0, 0, 2, 1, 4, 2, 6, 3, 8, 4, … odd positions are even numbers in order, and
  each even position is half of the term before it. Print the Nth term.

  Input       : One integer N
  Output      : Nth term
  Constraints : N ≤ 20,000

  Example 1
    Input:
      10
    Output:
      4

  Example 2
    Input:
      9
    Output:
      8

  HINGLISH ME SAMJHO
  Idea : Odd n par value n - 1 hai. Even n par uske pehle wale term ka aadha: (n - 2) / 2.

  Steps :
    1. n = 9: 8, n = 10: 4.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_88_Mixed_Series_of_Evens_and_Halves.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << (n % 2 ? n - 1 : (n - 2) / 2) << "\n";
}
