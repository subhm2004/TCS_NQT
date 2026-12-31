/*
============================================================================
  Q 124. Caesar Cipher
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q10, Ninja

  PROBLEM STATEMENT
  Shift every letter forward by K places, wrapping from Z to A. Keep the case, and leave
  other characters unchanged.

  Input       : The message, then K
  Output      : Encrypted message
  Constraints : 1 ≤ length ≤ 10^4, 0 ≤ K ≤ 25

  Example 1
    Input:
      Hello World
      3
    Output:
      Khoor Zruog

  Example 2
    Input:
      xyz
      2
    Output:
      zab

  HINGLISH ME SAMJHO
  Idea : Har letter ko K aage badhao, Z ke baad wapas A.

  Steps :
    1. base = 'a' ya 'A', phir (c - base + K) % 26 + base.
    2. Letter na ho to waisa hi chhod do.

  Dhyan rakhna : Message me space hota hai, isliye getline.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_124_Caesar_Cipher.cpp -o main && ./main
============================================================================
*/

#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int k;
    getline(cin, s);
    cin >> k;
    for (char &c : s) {
        if (isalpha((unsigned char)c)) {
            char base = isupper((unsigned char)c) ? 'A' : 'a';
            c = (c - base + k) % 26 + base;
        }
    }
    cout << s << "\n";
}
