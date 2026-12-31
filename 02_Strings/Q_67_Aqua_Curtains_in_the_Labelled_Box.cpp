/*
============================================================================
  Q 67. Aqua Curtains in the Labelled Box
============================================================================
  Topic    : Strings | Easy
  Kahan se : Day 3, Slot 2

  PROBLEM STATEMENT
  A string of a (aqua) and b (black) curtains is packed L at a time, in order. Leftovers
  form a last, smaller box. Print the highest number of aqua curtains in any box.

  Input       : The string, then L
  Output      : Maximum count of a
  Constraints : 1 ≤ L ≤ 10, 1 ≤ N ≤ 50

  Example 1
    Input:
      bbbaaababa
      3
    Output:
      3

  Example 2
    Input:
      abbbaabbb
      5
    Output:
      2

  HINGLISH ME SAMJHO
  Idea : String ko L-L ke tukdon me todo aur har tukde me 'a' gino. Sabse zyada wala answer
         hai.

  Steps :
    1. Index i ka box number i / L hota hai.
    2. Jab naya box shuru ho (i % L == 0) to counter 0 kar do.
    3. Har step par best update karo.

  Dhyan rakhna : Last box chhota ho sakta hai, use bhi ginna hai. Ye loop me apne aap ho
                 jata hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_67_Aqua_Curtains_in_the_Labelled_Box.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int L;
    cin >> s >> L;
    int cur = 0, best = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        if (i % L == 0) {
            cur = 0;  // naya box shuru
        }
        if (s[i] == 'a') {
            cur++;
        }
        best = max(best, cur);
    }
    cout << best << "\n";
}
