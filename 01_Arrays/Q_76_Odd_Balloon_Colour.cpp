/*
============================================================================
  Q 76. Odd Balloon Colour
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Day 2, Slot 1

  PROBLEM STATEMENT
  Print the first colour in the list that occurs an odd number of times. If there is none,
  print All are even.

  Input       : N, then N letters
  Output      : One letter or the message
  Constraints : 3 ≤ N ≤ 50

  Example 1
    Input:
      7
      r g b b g y y
    Output:
      r

  Example 2
    Input:
      10
      a b b b c c c a f c
    Output:
      b

  HINGLISH ME SAMJHO
  Idea : Har colour ka count, phir array ke order me pehla colour jiska count odd ho.

  Dhyan rakhna : Map ke order me mat dekho, array ke order me dekho.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_76_Odd_Balloon_Colour.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<char> b(n);
    vector<int> f(256, 0);
    for (char &c : b) {
        cin >> c;
        f[(unsigned char)c]++;
    }
    for (char c : b) {
        if (f[(unsigned char)c] % 2) {
            cout << c << "\n";
            return 0;
        }
    }
    cout << "All are even\n";
}
