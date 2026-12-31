/*
============================================================================
  Q 125. Most Frequent Character
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q16, Ninja

  PROBLEM STATEMENT
  Print the character that occurs most often. On a tie, print the alphabetically smaller
  one.

  Input       : One string
  Output      : One character
  Constraints : 1 ≤ |S| ≤ 10^5, lowercase

  Example 1
    Input:
      aabbccddaaa
    Output:
      a

  Example 2
    Input:
      abcabc
    Output:
      a

  HINGLISH ME SAMJHO
  Idea : 26 size ka count array.

  Steps :
    1. Har letter gino.
    2. 'a' se 'z' tak dekho aur strictly bada count mile tabhi update karo.

  Dhyan rakhna : Strict > rakhne se tie me chhota letter hi bachta hai.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_125_Most_Frequent_Character.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> f(26, 0);
    for (char c : s) {
        f[c - 'a']++;
    }
    int best = 0;
    for (int i = 1; i < 26; i++) {
        if (f[i] > f[best]) {
            best = i;
        }
    }
    cout << char('a' + best) << "\n";
}
