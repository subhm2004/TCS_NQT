/*
============================================================================
  Q 126. Remove Duplicate Characters
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q21, Ninja

  PROBLEM STATEMENT
  Keep only the first occurrence of each character, in the original order.

  Input       : One string
  Output      : The reduced string
  Constraints : 1 ≤ |S| ≤ 10^5, lowercase

  Example 1
    Input:
      programming
    Output:
      progamin

  Example 2
    Input:
      aabbccdd
    Output:
      abcd

  HINGLISH ME SAMJHO
  Idea : Ek seen array rakho. Letter pehli baar dikhe to output me jodo.

  Steps :
    1. Order apne aap first occurrence wala rahega.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_126_Remove_Duplicate_Characters.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s, out;
    cin >> s;
    vector<bool> seen(256, false);
    for (unsigned char c : s) {
        if (!seen[c]) {
            seen[c] = true;
            out += c;
        }
    }
    cout << out << "\n";
}
