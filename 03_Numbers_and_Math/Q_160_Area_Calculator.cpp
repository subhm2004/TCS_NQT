/*
============================================================================
  Q 160. Area Calculator
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q35, Ninja

  PROBLEM STATEMENT
  Compute the area of a circle (radius), rectangle (length, width) or triangle (base,
  height) with 2 decimals. Use π = 3.14159265.

  Input       : Shape name, then its dimensions
  Output      : Area: X.XX
  Constraints : Dimensions are integers from 1 to 10^4

  Example 1
    Input:
      circle
      7
    Output:
      Area: 153.94

  Example 2
    Input:
      triangle
      10 5
    Output:
      Area: 25.00

  HINGLISH ME SAMJHO
  Idea : Shape ka naam padho aur uske hisaab se dimensions.

  Steps :
    1. Circle me ek input, baaki me do.
    2. %.2f se print.

  Dhyan rakhna : Triangle me 1/2 integer division me 0 ho jata hai, 0.5 likho.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_160_Area_Calculator.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    double x, y, area;
    cin >> s >> x;
    if (s == "circle") {
        area = 3.14159265 * x * x;
    } else {
        cin >> y;
        area = s == "rectangle" ? x * y : 0.5 * x * y;
    }
    printf("Area: %.2f\n", area);
}
