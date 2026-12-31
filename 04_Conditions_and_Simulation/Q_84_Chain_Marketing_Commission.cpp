/*
============================================================================
  Q 84. Chain Marketing Commission
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Joining costs 5000. A parent earns 10% for each child member, and each child earns 5%. A
  parent without children earns 5%. Print the member count and everyone's commission.

  Input       : Parent name, then Y or N, then comma-separated children if Y
  Output      : Totals in the sample's format
  Constraints : Not stated

  Example 1
    Input:
      Amit
      Y
      Rajesh,Virat
    Output:
      TOTAL MEMBERS:3
      COMISSION DETAILS
      Amit: 1000 INR
      Rajesh: 250 INR
      Virat: 250 INR

  Example 2
    Input:
      Amit
      Y
      Rajesh
    Output:
      TOTAL MEMBERS:2
      COMISSION DETAILS
      Amit: 500 INR
      Rajesh: 250 INR

  Note: The source mixes spacing and capitals between its two samples. One consistent layout
        is used here, and the source's spelling COMISSION is kept.

  HINGLISH ME SAMJHO
  Idea : Parent ko har child par 10% of 5000 = 500, child ko 5% = 250. Child na ho to parent
         ko bhi 250.

  Steps :
    1. Pehli line parent, doosri Y/N, Y ho to teesri line comma se alag naam.
    2. getline(ss, name, ',') se naam todo.

  Dhyan rakhna : Source ka output spelling COMISSION hai, wahi print kiya hai.

  Complexity : Time O(members)

  Run : g++ -std=c++17 Q_84_Chain_Marketing_Commission.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// CHAIN MARKETING COMMISSION
// ────────────────────────────────────────────────────────────────────────────
// Joining 5000. Har child: 5% = 250. Parent: har child ka 10% = 500 per child.
// Parent ke child nahi: 250.
// Children ek line me comma se alag.
// COMPLEX: Time O(members)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    string parent, yes, line, name;
    getline(cin, parent);
    getline(cin, yes);
    vector<string> kids;
    if (yes[0] == 'Y' && getline(cin, line)) {
        stringstream ss(line);
        while (getline(ss, name, ',')) {
            kids.push_back(name);   // comma par todo
        }
    }
    cout << "TOTAL MEMBERS:" << kids.size() + 1 << "\nCOMISSION DETAILS\n"
         << parent << ": " << (kids.empty() ? 250 : 500 * kids.size()) << " INR\n";
    for (auto &k : kids) {
        cout << k << ": 250 INR\n";
    }
    return 0;
}
