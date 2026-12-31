/*
============================================================================
  Q 118. File Name Validation
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  A file name is valid if it starts with a letter or digit, contains exactly one dot and no
  spaces, and ends in exe, pdf, txt, py or java.

  Input       : One line, the file name
  Output      : "Valid" or "Invalid"
  Constraints : Not stated

  Example 1
    Input:
      file.txt
    Output:
      Valid

  Example 2
    Input:
      123file.cpp
    Output:
      Invalid

  HINGLISH ME SAMJHO
  Idea : Rules ko ek-ek karke check karo: start, dots, space, extension.

  Steps :
    1. getline se padho taaki space bhi mile.
    2. Pehla character letter ya digit hona chahiye.
    3. Dot exactly ek ho aur space zero.
    4. Dot ke baad ka part allowed list me ho.

  Dhyan rakhna : cin >> s use karoge to 'my file.pdf' ka sirf 'my' aayega.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_118_File_Name_Validation.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    set<string> allowed = {"exe", "pdf", "txt", "py", "java"};
    bool ok = !s.empty() && isalnum((unsigned char)s[0]) && count(s.begin(), s.end(), '.') == 1 &&
              s.find(' ') == string::npos;
    if (ok) {
        ok = allowed.count(s.substr(s.find('.') + 1));
    }
    cout << (ok ? "Valid" : "Invalid") << "\n";
}
