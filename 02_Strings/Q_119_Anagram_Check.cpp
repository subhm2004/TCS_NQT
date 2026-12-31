/*
============================================================================
  Q 119. Anagram Check
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Check whether two strings have the same letters with the same counts, ignoring case.

  Input       : Two strings on two lines
  Output      : Yes or No
  Constraints : Not stated

  Example 1
    Input:
      listen
      silent
    Output:
      Yes

  Example 2
    Input:
      hello
      world
    Output:
      No

  HINGLISH ME SAMJHO
  Idea : Pehli string ke letters +1, doosri ke -1. End me sab zero ho to anagram.

  Steps :
    1. Case ignore: tolower.

  Dhyan rakhna : Length alag ho to bhi count zero nahi hoga, alag check ki zaroorat nahi.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_119_Anagram_Check.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string a, b;
    getline(cin, a);
    getline(cin, b);
    vector<int> f(256, 0);
    for (unsigned char c : a) {
        f[tolower(c)]++;
    }
    for (unsigned char c : b) {
        f[tolower(c)]--;
    }
    cout << (all_of(f.begin(), f.end(), [](int x) { return x == 0; }) ? "Yes" : "No") << "\n";
}
