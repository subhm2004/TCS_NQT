/*
============================================================================
  IO 01. Single Values: int, long long, double, char, string
============================================================================
  Topic : Input / Output | Sabse basic

  Input       : Ek int, ek bada number, ek decimal, ek character, ek word
                (space ya newline se alag, dono chalega)
  Output      : Har value apne type ke saath

  Example
    Input:
      25
      9876543210
      3.75
      A
      hello
    Output:
      int: 25
      long long: 9876543210
      double: 3.75
      char: A
      string: hello

  HINGLISH ME SAMJHO
  - cin >> x  space, tab aur newline teeno ko skip karta hai. Isliye values ek
    line me ho ya alag lines me, code same rahega.
  - 9876543210 int me nahi aayega (int ~2.1 x 10^9 tak). long long lo.
  - char ke liye cin >> c sirf ek non-space character padhta hai.
  - string ke liye cin >> s sirf ek WORD padhta hai, space par ruk jata hai.
    Poori line chahiye to getline (IO_05 dekho).
  - Ek line me "a b" dono: int a, b; cin >> a >> b;

  Kab aata hai : Formula wale questions (area, simple interest, travel time),
                 jaise Q_22, Q_160.

  Run : clang++ -std=c++17 IO_01_Single_Values.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a;
    long long b;
    double c;
    char d;
    string e;

    cin >> a >> b >> c >> d >> e;

    cout << "int: " << a << "\n";
    cout << "long long: " << b << "\n";
    cout << "double: " << c << "\n";
    cout << "char: " << d << "\n";
    cout << "string: " << e << "\n";
    return 0;
}
