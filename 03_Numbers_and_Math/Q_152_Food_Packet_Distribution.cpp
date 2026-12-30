/*
============================================================================
  Q 152. Food Packet Distribution
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q12, Ninja

  PROBLEM STATEMENT
  Divide F packets equally among C children. Print packets per child and the leftover.

  Input       : F, then C
  Output      : Each child gets: X packets, then Leftover packets: Y
  Constraints : 1 ≤ F ≤ 10^9, 1 ≤ C ≤ 10^6

  Example 1
    Input:
      23
      4
    Output:
      Each child gets: 5 packets
      Leftover packets: 3

  Example 2
    Input:
      3
      5
    Output:
      Each child gets: 0 packets
      Leftover packets: 3

  HINGLISH ME SAMJHO
  Idea : Division se har bachche ke packets, modulo se bacha hua.

  Steps :
    1. F / C aur F % C.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_152_Food_Packet_Distribution.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long f, c;
    cin >> f >> c;
    cout << "Each child gets: " << f / c << " packets\nLeftover packets: " << f % c << "\n";
}
