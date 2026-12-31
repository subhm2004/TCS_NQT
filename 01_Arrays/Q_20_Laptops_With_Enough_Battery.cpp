/*
============================================================================
  Q 20. Laptops With Enough Battery
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 1 Apr 2026

  PROBLEM STATEMENT
  A meeting lasts h hours. Given the remaining battery hours of each laptop, count the
  laptops that can last the whole meeting (battery ≥ h).

  Input       : h, then n, then n integers
  Output      : Count of laptops
  Constraints : h up to 12 and up to 10,000 laptops, as one candidate recalled

  Example 1
    Input:
      3
      5
      5 2 3 4 1
    Output:
      3

  Example 2
    Input:
      4
      3
      1 2 3
    Output:
      0

  Note: The sample is a prep site's rebuild. Candidates were not sure whether a count comes
        before the list.

  HINGLISH ME SAMJHO
  Idea : Bas battery >= h gino.

  Steps :
    1. Ek pass me ho jata hai.

  Dhyan rakhna : Barabar wala bhi count hota hai. Paper me count pehle diya hai ya nahi,
                 sample se check karna.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_20_Laptops_With_Enough_Battery.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int h, n, x, count = 0;
    cin >> h >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x >= h) {
            count++;
        }
    }
    cout << count << "\n";
}
