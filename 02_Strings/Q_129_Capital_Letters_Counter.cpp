/*
============================================================================
  Q 129. Capital Letters Counter
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q33, Ninja

  PROBLEM STATEMENT
  Count the uppercase letters and all letters in a line. If uppercase letters are more than
  40% of the letters, print Format Warning, otherwise Format OK.

  Input       : One line of text
  Output      : Uppercase: X, Total Alphabets: Y, then the verdict
  Constraints : 1 ≤ |S| ≤ 10^5

  Example 1
    Input:
      Hello WORLD how Are you
    Output:
      Uppercase: 7, Total Alphabets: 19
      Format OK

  Example 2
    Input:
      ABc
    Output:
      Uppercase: 2, Total Alphabets: 3
      Format Warning

  Note: The line has 7 capitals among 19 letters, which is about 37%.

  HINGLISH ME SAMJHO
  Idea : Uppercase aur total alphabets gino, phir percentage check.

  Steps :
    1. upper × 100 > total × 40 likho, decimal se bacho.

  Dhyan rakhna : Space aur digits alphabets me nahi ginne.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_129_Capital_Letters_Counter.cpp -o main && ./main
============================================================================
*/

#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    long long up = 0, tot = 0;
    for (unsigned char c : s) {
        if (isalpha(c)) {
            tot++;
        }
        if (isupper(c)) {
            up++;
        }
    }
    cout << "Uppercase: " << up << ", Total Alphabets: " << tot << "\n"
         << (up * 100 > tot * 40 ? "Format Warning" : "Format OK") << "\n";
}
