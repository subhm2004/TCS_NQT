/*
============================================================================
  Q 29. Integer to Roman, Extended Range
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 7 July 2026, Shift 2

  PROBLEM STATEMENT
  Convert an integer to a Roman numeral. In the exam the input went far past the usual 3999
  limit, into lakhs and crores.

  Input       : One integer
  Output      : Roman numeral
  Constraints : Up to lakhs and crores, as recalled

  Example 1
    Input:
      1994
    Output:
      MCMXCIV

  Example 2
    Input:
      3749
    Output:
      MMMDCCXLIX

  Note: The candidate did not share how values above 3999 were written, so these tests stay
        in the normal range.

  HINGLISH ME SAMJHO
  Idea : Bade se chhote symbols ki table, jab tak n bada hai symbol jodte jao.

  Steps :
    1. 900, 400, 90, 40, 9, 4 ko bhi table me rakho, tab special case nahi likhne padte.
    2. 1994 = M CM XC IV.

  Dhyan rakhna : Exam me range lakh-crore tak thi. Paper me jo extra symbols diye hon unhe
                 table me upar jod dena, baaki code same rahega.

  Complexity : Time O(length of output)

  Run : g++ -std=c++17 Q_29_Integer_to_Roman_Extended_Range.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, string>> r = {{1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"}, {100, "C"},
                                   {90, "XC"},  {50, "L"},   {40, "XL"}, {10, "X"},   {9, "IX"},
                                   {5, "V"},    {4, "IV"},   {1, "I"}};
    // paper me bade symbols diye hon to is table me upar jod do
    string out;
    for (auto &[v, s] : r) {
        while (n >= v) {
            out += s;
            n -= v;
        }
    }
    cout << out << "\n";
}
