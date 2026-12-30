/*
============================================================================
  Q 71. Two-Wheelers and Four-Wheelers
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : September 2023, Day 1, Slot 1

  PROBLEM STATEMENT
  A company makes V vehicles with W wheels in total. Find how many are two-wheelers and how
  many are four-wheelers.

  Input       : V, then W
  Output      : TW =x FW=y, or INVALID INPUT
  Constraints : 2 ≤ W, W is even, V < W

  Example 1
    Input:
      200
      540
    Output:
      TW =130 FW=70

  Example 2
    Input:
      5
      7
    Output:
      INVALID INPUT

  Note: Treating W > 4V as invalid is this sheet's addition.

  HINGLISH ME SAMJHO
  Idea : Do equations: tw + fw = V aur 2·tw + 4·fw = W.

  Steps :
    1. Solve karo: tw = (4V - W) / 2, fw = V - tw.
    2. Pehle input check: W kam se kam 2, even, aur V < W.

  Dhyan rakhna : Output format 'TW =130 FW=70' me TW ke baad space hai, sample jaisa hi
                 print karo.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_71_Two_Wheelers_and_Four_Wheelers.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long v, w;
    cin >> v >> w;
    if (w < 2 || w % 2 || v >= w || w > 4 * v) {
        cout << "INVALID INPUT\n";
        return 0;
    }
    long long tw = (4 * v - w) / 2;
    cout << "TW =" << tw << " FW=" << v - tw << "\n";
}
