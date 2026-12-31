/*
============================================================================
  IO 06. Comma Se Alag Numbers: 1,2,3 ya 10, 20 ,30
============================================================================
  Topic : Input / Output | TCS 26 Mar 2026 (Q_17) me yahi asli test tha

  Input       : Ek line, numbers comma se alag (comma ke aas-paas space ho sakta hai)
  Output      : Kitne numbers aur unka sum

  Example 1
    Input:
      1,2,0,3,-2
    Output:
      Count: 5
      Sum: 4

  Example 2
    Input:
      10, 20,30 , -5
    Output:
      Count: 4
      Sum: 55

  HINGLISH ME SAMJHO
  - cin >> x likha to "1,2" me 1 padh ke comma par atak jayega.
  - Tareeka 1 (sabse aasan): line lo, saare ',' ko ' ' se badlo, phir stringstream.
        replace(line.begin(), line.end(), ',', ' ');
  - Tareeka 2: getline(ss, token, ',') se comma par todo, phir stoi(token).
        Ye tab chahiye jab khali value ("1,,3") ka bhi matlab ho.
        stoi khud aage-peeche ke space ignore kar leta hai, par khali token par
        crash karta hai, isliye check lagao.
  - Yahi trick ';' ya '|' ya '-' se alag input par bhi lagti hai.

  Neeche dono tareeke likhe hain, dono ka answer same aata hai.

  Run : clang++ -std=c++17 IO_06_Comma_Separated_Values.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

// Tareeka 1: comma ko space bana do
vector<long long> parseByReplace(string line) {
    replace(line.begin(), line.end(), ',', ' ');
    stringstream ss(line);
    vector<long long> a;
    for (long long x; ss >> x;) {
        a.push_back(x);
    }
    return a;
}

// Tareeka 2: getline se comma par todo
vector<long long> parseByToken(const string &line) {
    stringstream ss(line);
    string token;
    vector<long long> a;
    while (getline(ss, token, ',')) {
        if (token.find_first_not_of(" \t\r") == string::npos) {
            continue;   // khali token skip
        }
        a.push_back(stoll(token));
    }
    return a;
}

int main() {
    string line;
    getline(cin, line);

    vector<long long> a = parseByReplace(line);
    vector<long long> b = parseByToken(line);
    if (a != b) {
        cout << "Dono tareeko ka answer alag aaya\n";
    }

    long long sum = 0;
    for (long long x : a) {
        sum += x;
    }

    cout << "Count: " << a.size() << "\n";
    cout << "Sum: " << sum << "\n";
    return 0;
}
