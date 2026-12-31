/*
============================================================================
  IO 03. Ek Line Me Numbers, Ginti Nahi Di (aur aage aur input hai)
============================================================================
  Topic : Input / Output | TCS 2025-26 me kaafi baar aaya

  Input       : Line 1 : array ke elements, space se alag, N nahi diya
                Line 2 : ek number K
  Output      : Kitne elements, unka sum, aur K se bade kitne

  Example
    Input:
      4 8 15 16 23 42
      10
    Output:
      Count: 6
      Sum: 108
      Greater than 10: 4

  HINGLISH ME SAMJHO
  - Problem: N nahi pata, aur agar "while (cin >> x)" likha to K bhi array me
    chala jayega.
  - Hal: pehle poori line getline se lo, phir stringstream se usme se number nikalo.
        string line; getline(cin, line);
        stringstream ss(line);
        for (int x; ss >> x;) { a.push_back(x); }
  - Uske baad cin >> k normal tarike se chalega.

  Agar array ke baad kuch nahi hai, to seedha IO_04 wala "EOF tak padho" use karo.

  Run : clang++ -std=c++17 IO_03_Numbers_On_One_Line_No_Count.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string line;
    getline(cin, line);
    stringstream ss(line);

    vector<long long> a;
    for (long long x; ss >> x;) {
        a.push_back(x);
    }

    long long k;
    cin >> k;

    long long sum = 0;
    int greater = 0;
    for (long long x : a) {
        sum += x;
        if (x > k) {
            greater++;
        }
    }

    cout << "Count: " << a.size() << "\n";
    cout << "Sum: " << sum << "\n";
    cout << "Greater than " << k << ": " << greater << "\n";
    return 0;
}
