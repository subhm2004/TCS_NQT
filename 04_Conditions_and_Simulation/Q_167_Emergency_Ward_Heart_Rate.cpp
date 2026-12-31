/*
============================================================================
  Q 167. Emergency Ward Heart Rate
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q24, Ninja

  PROBLEM STATEMENT
  In this exercise a BPM below 60 prints Bradycardia, 60 to 100 prints Normal and above 100
  prints Tachycardia. If the age is above 60 and the BPM is outside 60–100, also print High
  Risk.

  Input       : Age, then BPM
  Output      : Condition, then High Risk if it applies
  Constraints : 1 ≤ age ≤ 120, 1 ≤ BPM ≤ 300

  Example 1
    Input:
      65
      45
    Output:
      Bradycardia
      High Risk

  Example 2
    Input:
      30
      80
    Output:
      Normal

  HINGLISH ME SAMJHO
  Idea : Do alag checks hain: BPM ki category, aur age + BPM se High Risk.

  Steps :
    1. Pehle category print.
    2. Phir age > 60 aur BPM range se bahar ho to High Risk.

  Dhyan rakhna : Age 60 par High Risk nahi, strictly above 60. Ye sirf coding exercise hai,
                 medical advice nahi.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_167_Emergency_Ward_Heart_Rate.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int age, bpm;
    cin >> age >> bpm;
    cout << (bpm < 60 ? "Bradycardia" : bpm <= 100 ? "Normal" : "Tachycardia") << "\n";
    if (age > 60 && (bpm < 60 || bpm > 100)) {
        cout << "High Risk\n";
    }
}
