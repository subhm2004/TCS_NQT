/*
============================================================================
  IO 04. Input Khatam Hone Tak Padho (EOF) aur Sentinel Value
============================================================================
  Topic : Input / Output | "Ginti nahi di" wale questions

  Input       : Kuch numbers, kitni bhi lines me, ginti nahi di.
                -1 aaye to wahi ruk jao (sentinel), warna input khatam hone tak.
  Output      : Kitne numbers padhe aur unka sum

  Example 1 (EOF tak)
    Input:
      10 20
      30
      40 50 60
    Output:
      Count: 6
      Sum: 210

  Example 2 (-1 par ruko)
    Input:
      5 7 -1 100 200
    Output:
      Count: 2
      Sum: 12

  HINGLISH ME SAMJHO
  - while (cin >> x) tab tak chalta hai jab tak number milte rahein. Input
    khatam (EOF) ya galat cheez aayi to loop band.
  - Sentinel: question bole "input -1 par khatam hoga", to loop ke andar
    if (x == -1) { break; }
  - Line by line chahiye to: while (getline(cin, line)) { ... }

  Terminal me khud chala rahe ho to input ke baad Enter, phir Ctrl + D dabao.
  Tabhi program ko pata chalega ki input khatam ho gaya.

  Kab aata hai : Q_85 Doctor's Daily Income, Q_122 Reverse Words.

  Run : clang++ -std=c++17 IO_04_Read_Until_End_Of_Input.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long x, sum = 0;
    int count = 0;

    while (cin >> x) {
        if (x == -1) {
            break;   // sentinel, question me na ho to ye line hata do
        }
        sum += x;
        count++;
    }

    cout << "Count: " << count << "\n";
    cout << "Sum: " << sum << "\n";
    return 0;
}
