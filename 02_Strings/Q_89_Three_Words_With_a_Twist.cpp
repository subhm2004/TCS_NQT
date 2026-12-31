/*
============================================================================
  Q 89. Three Words With a Twist
============================================================================
  Topic    : Strings | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  In the first word replace vowels with %. In the second replace consonants with #. Turn the
  third to capitals. Print them joined together.

  Input       : Three words, one per line
  Output      : The joined string
  Constraints : Each word has at most 5 letters

  Example 1
    Input:
      how
      are
      you
    Output:
      h%wa#eYOU

  Example 2
    Input:
      aeiou
      xyz
      ok
    Output:
      %%%%%###OK

  HINGLISH ME SAMJHO
  Idea : Teen words, teen alag rules, phir jod do.

  Steps :
    1. Pehla: vowel ki jagah %.
    2. Doosra: consonant ki jagah #.
    3. Teesra: uppercase.

  Dhyan rakhna : printf me % likhna ho to %% likhna padta hai, cout me nahi.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_89_Three_Words_With_a_Twist.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool vowel(char c) {
    return string("aeiouAEIOU").find(c) != string::npos;
}

int main() {
    string a, b, c;
    cin >> a >> b >> c;
    for (char &x : a) {
        if (vowel(x)) {
            x = '%';
        }
    }
    for (char &x : b) {
        if (isalpha((unsigned char)x) && !vowel(x)) {
            x = '#';
        }
    }
    for (char &x : c) {
        x = toupper(x);
    }
    cout << a + b + c << "\n";
}
