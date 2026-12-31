/*
============================================================================
  Q 139. College Timetable
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  N different subjects are scheduled once each in a day. Print how many different timetables
  are possible.

  Input       : One integer N
  Output      : N!
  Constraints : Not stated

  Example 1
    Input:
      3
    Output:
      6

  Example 2
    Input:
      5
    Output:
      120

  HINGLISH ME SAMJHO
  Idea : N alag subjects ko N jagah lagana hai: pehli jagah N options, doosri N-1, ... to
         answer N!.

  Steps :
    1. 1 se N tak multiply karo.

  Dhyan rakhna : 20! tak hi long long me aata hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_139_College_Timetable.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long f = 1;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    cout << f << "\n";
}
