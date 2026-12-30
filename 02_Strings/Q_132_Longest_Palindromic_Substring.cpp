/*
============================================================================
  Q 132. Longest Palindromic Substring
============================================================================
  Topic    : Strings | Medium
  Kahan se : TCS on-campus interview, 2026 batch

  PROBLEM STATEMENT
  Find the longest substring that reads the same both ways. If several have the same length,
  print the first.

  Input       : One string
  Output      : The substring
  Constraints : Not stated

  Example 1
    Input:
      babad
    Output:
      bab

  Example 2
    Input:
      cbbd
    Output:
      bb

  HINGLISH ME SAMJHO
  Idea : Har index ko centre maan ke dono taraf failao.

  Steps :
    1. Odd length: centre i. Even length: centre i aur i+1 ke beech.
    2. Jitna fail sake utna, sabse lamba yaad rakho.

  Dhyan rakhna : Even length wala case bhoolna sabse common galti hai (cbbd ka answer bb).

  Complexity : Time O(N²), Space O(1)

  Run : g++ -std=c++17 Q_132_Longest_Palindromic_Substring.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size(), st = 0, len = 0;
    for (int c = 0; c < n; c++)
        for (int e = 0; e < 2; e++) {
            int l = c, r = c + e;
            while (l >= 0 && r < n && s[l] == s[r]) {
                l--;
                r++;
            }
            if (r - l - 1 > len) {
                len = r - l - 1;
                st = l + 1;
            }
        }
    cout << s.substr(st, len) << "\n";
}
