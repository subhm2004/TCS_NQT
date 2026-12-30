/*
============================================================================
  Q 63. Count the Sundays
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Day 1, Slot 2

  PROBLEM STATEMENT
  A month starts on a given weekday. Count the Sundays reached within n days from that
  starting day.

  Input       : Weekday (mon to sun), then n
  Output      : Number of Sundays
  Constraints : Not stated

  Example 1
    Input:
      mon
      13
    Output:
      2

  Example 2
    Input:
      sat
      1
    Output:
      1

  Note: The sample counts 6 days from Monday to the first Sunday and 7 more to the next, so
        the starting day is not counted among the n days. Counting Monday as day 1 would
        give 1, which does not match.

  HINGLISH ME SAMJHO
  Idea : Pehla Sunday kitne din baad aayega wo nikalo, uske baad har 7 din me ek Sunday aata
         hai.

  Steps :
    1. Start day ka index lo: mon = 0 ... sun = 6.
    2. Pehle Sunday tak ke din = 6 - index. Agar start hi Sunday hai to agla Sunday 7 din
       baad.
    3. Agar n us se chhota hai to answer 0, warna 1 + (n - first) / 7.

  Dhyan rakhna : Sample ke hisaab se starting day khud count nahi hota: mon aur 13 ka answer
                 2 hai.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_63_Count_the_Sundays.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string day;
    int n;
    cin >> day >> n;
    vector<string> d = {"mon", "tue", "wed", "thu", "fri", "sat", "sun"};
    int idx = find(d.begin(), d.end(), day) - d.begin();
    int first = idx == 6 ? 7 : 6 - idx;  // pehle Sunday tak ke din
    cout << (n < first ? 0 : 1 + (n - first) / 7) << "\n";
}
