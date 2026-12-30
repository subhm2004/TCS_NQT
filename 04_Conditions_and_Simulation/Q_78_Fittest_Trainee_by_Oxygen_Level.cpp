/*
============================================================================
  Q 78. Fittest Trainee by Oxygen Level
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Three trainees run three rounds. Nine oxygen readings come round by round. Round each
  trainee's average, then print every trainee with the highest average. If that average is
  below 70, all are unfit.

  Input       : 9 integers
  Output      : Trainee Number : i, one per line
  Constraints : Each reading is 1–100

  Example 1
    Input:
      95 92 95 92 90 92 90 92 90
    Output:
      Trainee Number : 1
      Trainee Number : 3

  Example 2
    Input:
      50 60 65 50 60 65 50 60 65
    Output:
      All trainees are unfit

  Note: The text also asks for the average, but the sample does not print it.

  HINGLISH ME SAMJHO
  Idea : Readings round-wise aati hain, to i-th reading trainee i % 3 ki hai.

  Steps :
    1. Har trainee ka sum, average round karo.
    2. Sabse bada average nikaalo. 70 se kam ho to sab unfit.
    3. Jitne trainees ka average max ho sab print.

  Dhyan rakhna : Range 1-100 check pehle karo. sum / 3 integer division hai, round() use
                 karo.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_78_Fittest_Trainee_by_Oxygen_Level.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;

int main() {
    int sum[3] = {0, 0, 0}, x;
    for (int i = 0; i < 9; i++) {
        if (!(cin >> x) || x < 1 || x > 100) {
            cout << "INVALID INPUT\n";
            return 0;
        }
        sum[i % 3] += x;
    }
    int avg[3], best = 0;
    for (int i = 0; i < 3; i++) {
        avg[i] = round(sum[i] / 3.0);
        best = max(best, avg[i]);
    }
    if (best < 70) {
        cout << "All trainees are unfit\n";
        return 0;
    }
    for (int i = 0; i < 3; i++)
        if (avg[i] == best) cout << "Trainee Number : " << i + 1 << "\n";
}
