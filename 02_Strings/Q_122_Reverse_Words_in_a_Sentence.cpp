/*
============================================================================
  Q 122. Reverse Words in a Sentence
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Reverse the order of the words and remove extra spaces.

  Input       : One line
  Output      : The words in reverse order
  Constraints : Not stated

  Example 1
    Input:
      Hello World How
    Output:
      How World Hello

  Example 2
    Input:
      TCS NQT
    Output:
      NQT TCS

  HINGLISH ME SAMJHO
  Idea : cin >> word apne aap extra spaces chhod deta hai. Sab words vector me daalo aur
         ulte print karo.

  Steps :
    1. Words ke beech ek hi space.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_122_Reverse_Words_in_a_Sentence.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<string> w;
    string s;
    while (cin >> s) {
        w.push_back(s);
    }
    for (int i = (int)w.size() - 1; i >= 0; i--) {
        cout << w[i] << (i ? " " : "\n");
    }
}
