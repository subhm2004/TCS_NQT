/*
============================================================================
  IO 07. Bracket Wala Array: [1, 2, 3] aur [[1,2],[3,4]]
============================================================================
  Topic : Input / Output | LeetCode style input, naye TCS papers me dikhta hai

  Input       : Line 1 : ek array, jaise [3, -1, 4, 1, 5]
                Line 2 : pairs ka array, jaise [[1,2],[3,4],[5,6]]
  Output      : Array ke elements aur pairs

  Example
    Input:
      [3, -1, 4, 1, 5]
      [[1,2],[3,4],[5,6]]
    Output:
      Array: 3 -1 4 1 5
      Pairs: (1,2) (3,4) (5,6)

  HINGLISH ME SAMJHO
  - Trick: digit aur '-' ke alawa har character ('[', ']', ',', space) ko
    space bana do. Phir stringstream se seedha numbers nikal lo.
  - 2D array ke liye bhi wahi: saare numbers ek list me aa jayenge, phir
    do-do (ya har row ki length) ke group me baant lo.
  - Khali array "[]" par list khali aayegi, crash nahi hoga.
  - Strings ho jaise ["abc","de"], to '"' ko bhi delimiter maano aur
    letters rakho. Ya getline(ss, token, ',') se todo aur quotes hata do.

  Run : clang++ -std=c++17 IO_07_Bracket_Array_Format.cpp -o main && ./main
============================================================================
*/

#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

vector<long long> extractNumbers(string line) {
    for (char &c : line) {
        if (!isdigit(static_cast<unsigned char>(c)) && c != '-') {
            c = ' ';
        }
    }
    stringstream ss(line);
    vector<long long> nums;
    for (long long x; ss >> x;) {
        nums.push_back(x);
    }
    return nums;
}

int main() {
    string line1, line2;
    getline(cin, line1);
    getline(cin, line2);

    vector<long long> arr = extractNumbers(line1);
    vector<long long> flat = extractNumbers(line2);

    cout << "Array:";
    for (long long x : arr) {
        cout << " " << x;
    }
    cout << "\n";

    cout << "Pairs:";
    for (size_t i = 0; i + 1 < flat.size(); i += 2) {
        cout << " (" << flat[i] << "," << flat[i + 1] << ")";
    }
    cout << "\n";
    return 0;
}
