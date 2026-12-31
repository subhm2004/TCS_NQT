/*
============================================================================
  Q 40. Palindrome String
============================================================================
  Topic    : Strings | Easy
  Kahan se : 2026, Shift 2 (no date given)

  PROBLEM STATEMENT
  Ignore case and every character that is not a letter or digit. Decide whether the text
  reads the same both ways.

  Input       : One line of text
  Output      : "YES" or "NO"
  Constraints : Not stated

  Example 1
    Input:
      racecar
    Output:
      YES

  Example 2
    Input:
      hello
    Output:
      NO

  HINGLISH ME SAMJHO
  Idea : Pehle string saaf karo: sirf letters aur digits, sab lowercase.

  Steps :
    1. Phir aage aur peeche se compare.
    2. getline zaroori hai, sentence me spaces hain.

  Dhyan rakhna : cin >> s use kiya to sirf pehla word padhega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_40_Palindrome_String.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    getline(cin, s);
    for (unsigned char c : s) {
        if (isalnum(c)) {
            t += tolower(c);
        }
    }
    cout << (equal(t.begin(), t.end(), t.rbegin()) ? "YES" : "NO") << "\n";
}
