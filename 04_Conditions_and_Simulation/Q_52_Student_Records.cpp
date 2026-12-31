/*
============================================================================
  Q 52. Student Records
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : 30 Apr 2024

  PROBLEM STATEMENT
  Each record has a name, age, grade letter and gender. Print the names of students older
  than 20 as a list. Then print the integer average of the ASCII values of the female
  students' grades.

  Input       : N, then N lines: name age grade gender
  Output      : The list, then the average
  Constraints : Not stated

  Example 1
    Input:
      3
      AAA 21 A Female
      BBB 24 B Male
      CCC 26 C Female
    Output:
      ['AAA', 'BBB', 'CCC']
      66

  Example 2
    Input:
      2
      Tom 20 A Male
      Ann 19 B Female
    Output:
      []
      66

  Note: Printing 0 when there is no female student is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Har record padho, do alag kaam karo.

  Steps :
    1. Age > 20 ho to naam list me.
    2. Female ho to grade letter ka ASCII sum me jodo aur count badhao.
    3. Output Python list jaisa chahiye: ['AAA', 'BBB'].

  Dhyan rakhna : Koi female na ho to divide by zero se bacho.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_52_Student_Records.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// STUDENT RECORDS
// ────────────────────────────────────────────────────────────────────────────
// 1) Age > 20 wale naam, Python list jaisa: ['A', 'B']
// 2) Female students ke grade letters ki ASCII ka integer average (koi nahi to 0)
// char ko int me jodo to ASCII value judti hai.
// COMPLEX: Time O(N)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n;
    cin >> n;
    vector<string> names;
    int sum = 0, f = 0;
    while (n--) {
        string name, gender;
        int age;
        char grade;
        cin >> name >> age >> grade >> gender;
        if (age > 20) {
            names.push_back(name);
        }
        if (gender == "Female") {
            sum += grade;                              // ASCII value
            f++;
        }
    }
    cout << "[";
    for (size_t i = 0; i < names.size(); i++) {
        cout << (i ? ", " : "") << "'" << names[i] << "'";
    }
    cout << "]\n" << (f ? sum / f : 0) << "\n";
    return 0;
}
