/*
============================================================================
  Q 120. Count Vowels and Consonants
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Count vowels and consonants in a line. Ignore spaces and other characters.

  Input       : One line
  Output      : V:x C:y
  Constraints : Not stated

  Example 1
    Input:
      Hello World
    Output:
      V:3 C:7

  Example 2
    Input:
      aeiou
    Output:
      V:5 C:0

  HINGLISH ME SAMJHO
  Idea : Sirf letters dekho. aeiou me ho to vowel, warna consonant.

  Steps :
    1. getline se poori line padho.

  Dhyan rakhna : Space aur digits ko consonant mat gin lena.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_120_Count_Vowels_and_Consonants.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    int v = 0, c = 0;
    for (unsigned char x : s) {
        if (isalpha(x)) {
            if (string("aeiou").find(tolower(x)) != string::npos) {
                v++;
            } else {
                c++;
            }
        }
    }
    cout << "V:" << v << " C:" << c << "\n";
}
