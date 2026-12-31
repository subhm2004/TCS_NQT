/*
============================================================================
  Q 121. First Non-Repeating Character
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print the first character that occurs exactly once, or −1.

  Input       : One string
  Output      : A character or -1
  Constraints : Not stated

  Example 1
    Input:
      aabbcde
    Output:
      c

  Example 2
    Input:
      aabb
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Pehle pass me count, doosre pass me string ke order me pehla jiska count 1.

  Steps :
    1. Na mile to -1.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_121_First_Non_Repeating_Character.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> f(256, 0);
    for (unsigned char c : s) {
        f[c]++;
    }
    for (unsigned char c : s) {
        if (f[c] == 1) {
            cout << c << "\n";
            return 0;
        }
    }
    cout << -1 << "\n";
}
