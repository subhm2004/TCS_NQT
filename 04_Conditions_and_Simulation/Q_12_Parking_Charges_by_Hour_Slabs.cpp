/*
============================================================================
  Q 12. Parking Charges by Hour Slabs
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : 21 Mar 2026, Shift 2 (25 min)

  PROBLEM STATEMENT
  Parking costs 100 per hour for the first 2 hours, 50 per hour for hours 3 to 5, and 20 per
  hour after that. A negative or non-integer input prints Error.

  Input       : One token, hours
  Output      : Total charge or "Error"
  Constraints : Not stated

  Example 1
    Input:
      2
    Output:
      200

  Example 2
    Input:
      4
    Output:
      300

  Note: In C++, cin into an int reads 1.5 as 1. Read a string first. One report shows the
        message as ERROR in capitals.

  HINGLISH ME SAMJHO
  Idea : Input ko string me padho aur check karo ki sab digits hain. 1.5 me dot aur -3 me
         minus hai, dono fail.

  Steps :
    1. Slab 1: min(h, 2) × 100.
    2. Slab 2: 3 se 5 ghante × 50.
    3. Slab 3: 5 ke baad × 20.
    4. 7 ghante: 200 + 150 + 40 = 390.

  Dhyan rakhna : cin >> int 1.5 ko 1 padh leta hai, isi wajah se hidden test fail hota hai.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_12_Parking_Charges_by_Hour_Slabs.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;  // string me padho, warna 1.5 ka 1 ban jayega
    if (!all_of(s.begin(), s.end(), ::isdigit)) {
        cout << "Error\n";
        return 0;
    }
    long long h = stoll(s);
    cout << min(h, 2LL) * 100 + max(min(h, 5LL) - 2, 0LL) * 50 + max(h - 5, 0LL) * 20 << "\n";
}
