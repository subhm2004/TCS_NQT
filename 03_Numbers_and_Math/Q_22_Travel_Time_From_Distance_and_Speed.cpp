/*
============================================================================
  Q 22. Travel Time From Distance and Speed
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 3 Apr 2026 (also Oct 2024)

  PROBLEM STATEMENT
  Given a distance in metres and a speed in km/h, print the travel time in seconds with two
  decimals. Multiply km/h by 5/18 to get m/s. A non-positive speed or a negative distance
  prints Error.

  Input       : distance speed
  Output      : Time in seconds, 2 decimals, or "Error"
  Constraints : Not stated

  Example 1
    Input:
      1000 36
    Output:
      100.00

  Example 2
    Input:
      500 0
    Output:
      Error

  Note: Candidates only recalled "time from distance and speed". The units and format are a
        prep site's rebuild.

  HINGLISH ME SAMJHO
  Idea : Speed ko km/h se m/s me badlo: × 5 / 18. Time = distance / speed.

  Steps :
    1. Pehle galat input check.
    2. Bracket: distance / (speed * 5 / 18).

  Dhyan rakhna : Bracket hataoge to pehle divide phir multiply hoga aur answer galat. Ek
                 candidate ka hidden test isi se gaya tha.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_22_Travel_Time_From_Distance_and_Speed.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    double distance, speed;
    cin >> distance >> speed;
    if (speed <= 0 || distance < 0) {
        cout << "Error\n";
        return 0;
    }
    printf("%.2f\n", distance / (speed * 5 / 18));  // bracket zaroori hai
}
