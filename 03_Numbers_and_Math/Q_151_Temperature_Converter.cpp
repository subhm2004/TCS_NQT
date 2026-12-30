/*
============================================================================
  Q 151. Temperature Converter
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q9, Ninja

  PROBLEM STATEMENT
  Convert each Celsius reading to Fahrenheit (C × 9/5 + 32) and Kelvin (C + 273.15), both
  with 2 decimals.

  Input       : T, then T readings
  Output      : T lines: C°C = F°F = K K
  Constraints : 1 ≤ T ≤ 100, −273.15 ≤ C ≤ 1000

  Example 1
    Input:
      2
      0
      100
    Output:
      0°C = 32.00°F = 273.15 K
      100°C = 212.00°F = 373.15 K

  Example 2
    Input:
      1
      -40
    Output:
      -40°C = -40.00°F = 233.15 K

  HINGLISH ME SAMJHO
  Idea : Formula lagao aur 2 decimal me print karo.

  Steps :
    1. F = C × 9/5 + 32, K = C + 273.15.
    2. Input wala C jaisa aaya waisa hi print karna hai, isliye string me padha aur stod se
       number banaya.

  Dhyan rakhna : 9/5 integer division me 1 ho jata hai. C × 9 / 5 likho jahan C double ho.

  Complexity : Time O(T)

  Run : g++ -std=c++17 Q_151_Temperature_Converter.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        double c = stod(s);
        printf("%s°C = %.2f°F = %.2f K\n", s.c_str(), c * 9 / 5 + 32, c + 273.15);
    }
}
