/*
============================================================================
  Q 17. Product of Comma-Separated Numbers
============================================================================
  Topic    : Strings | Easy
  Kahan se : 26 Mar 2026, Shifts 1 and 2

  PROBLEM STATEMENT
  One line holds integers separated by commas. Multiply all the non-zero numbers. If every
  number is zero, print 0.

  Input       : One comma-separated line
  Output      : The product
  Constraints : −10 ≤ num ≤ 10

  Example 1
    Input:
      1,2,0,3,-2
    Output:
      -12

  Example 2
    Input:
      0,0
    Output:
      0

  Note: The real test here is reading the input: split on commas, not spaces.

  HINGLISH ME SAMJHO
  Idea : Asli test input todne ka hai.

  Steps :
    1. getline se line lo, stringstream me daalo.
    2. getline(ss, token, ',') se comma par todo, stoi se number.
    3. 0 ko skip.
    4. Sab zero ho to 0 print.

  Dhyan rakhna : cin >> x likhoge to pehle comma par hi ruk jayega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_17_Product_of_Comma_Separated_Numbers.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line, token;
    getline(cin, line);
    stringstream ss(line);
    long long product = 1;
    bool found = false;
    while (getline(ss, token, ',')) {
        int x = stoi(token);
        if (x != 0) {
            product *= x;
            found = true;
        }
    }
    cout << (found ? product : 0) << "\n";
}
