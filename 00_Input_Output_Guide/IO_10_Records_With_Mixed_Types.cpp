/*
============================================================================
  IO 10. Records: Naam, Umar, Marks Ek Line Me (struct ke saath)
============================================================================
  Topic : Input / Output | Student records, sales report, employee table

  Input       : N, phir N lines: "Naam,Umar,Marks". Naam me space ho sakta hai.
  Output      : Topper ka naam aur marks, aur average marks 2 decimal tak

  Example
    Input:
      3
      Rahul Kumar,21,88.5
      Priya,20,92.25
      Amit Singh,22,79
    Output:
      Topper: Priya (92.25)
      Average: 86.58

  HINGLISH ME SAMJHO
  - Naam me space hai isliye cin >> name nahi chalega. Poori line lo aur ','
    par todo: getline(ss, field, ',').
  - Number wale field ko stoi (int) ya stod (double) se badlo.
  - Agar format "Naam Umar Marks" ho aur naam ek hi word ka, to seedha
        cin >> name >> age >> marks;
  - struct banao, vector<Student> me rakho. Sort karna ho to lambda:
        sort(v.begin(), v.end(), [](auto &a, auto &b) { return a.marks > b.marks; });
  - Double ko print karne ke liye printf("%.2f") (IO_12 dekho).

  Kab aata hai : Q_48 Store Sales Report, Q_52 Student Records.

  Run : clang++ -std=c++17 IO_10_Records_With_Mixed_Types.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct Student {
    string name;
    int age;
    double marks;
};

int main() {
    int n;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<Student> v;
    for (int i = 0; i < n; i++) {
        string line, name, ageStr, marksStr;
        getline(cin, line);
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        stringstream ss(line);
        getline(ss, name, ',');
        getline(ss, ageStr, ',');
        getline(ss, marksStr, ',');
        v.push_back({name, stoi(ageStr), stod(marksStr)});
    }

    int best = 0;
    double total = 0;
    for (int i = 0; i < n; i++) {
        total += v[i].marks;
        if (v[i].marks > v[best].marks) {
            best = i;
        }
    }

    cout << "Topper: " << v[best].name << " (" << v[best].marks << ")\n";
    printf("Average: %.2f\n", total / n);
    return 0;
}
