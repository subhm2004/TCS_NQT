/*
============================================================================
  Q 128. String Rotation Check
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q32, Ninja

  PROBLEM STATEMENT
  Decide whether S2 is a circular rotation of S1.

  Input       : S1, then S2
  Output      : "Rotation" or "Not Rotation"
  Constraints : 1 ≤ |S1|, |S2| ≤ 10^5

  Example 1
    Input:
      abcd
      cdab
    Output:
      Rotation

  Example 2
    Input:
      hello
      lloeh
    Output:
      Not Rotation

  HINGLISH ME SAMJHO
  Idea : S2 agar S1 ka rotation hai to wo S1 + S1 ke andar zaroor milega.

  Steps :
    1. Length alag ho to seedha Not Rotation.
    2. (S1 + S1).find(S2) != npos.
    3. abcd + abcd = abcdabcd me cdab hai.

  Complexity : Time O(length) average

  Run : g++ -std=c++17 Q_128_String_Rotation_Check.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    bool ok = a.size() == b.size() && (a + a).find(b) != string::npos;
    cout << (ok ? "Rotation" : "Not Rotation") << "\n";
}
