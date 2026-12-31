/*
============================================================================
  IO 11. Galat Input Pakadna ("Invalid Input" print karo)
============================================================================
  Topic : Input / Output | TCS ke easy questions me hidden test yahi hota hai

  Input       : Har line me ek value (input khatam hone tak)
  Output      : Positive integer ho to "Valid <number>", warna "Invalid Input"

  Example
    Input:
      42
      -7
      3.5
      abc
      0012
      0
    Output:
      Valid 42
      Invalid Input
      Invalid Input
      Invalid Input
      Valid 12
      Invalid Input

  HINGLISH ME SAMJHO
  - cin >> n (int) me "3.5" do to wo chupchap 3 padh lega, error nahi dega.
    "abc" do to n = 0 ho jayega aur cin fail state me chala jayega.
    Isliye validation wale question me input STRING me padho.
  - Phir check karo:
      1. Khali to nahi?
      2. Har character digit hai? (isdigit). '-' ya '.' aaya to galat.
      3. Bahut lamba to nahi? 18 se zyada digit long long me nahi aate.
      4. Range: 0 ya negative allowed nahi to value > 0 check.
  - Question me jo text likha ho wahi print karo: "Invalid Input",
    "INVALID INPUT" aur "Invalid input" teeno alag hain.
  - Kai questions me pehla galat input milte hi sirf "Invalid Input" print
    karke return 0; karna hota hai. Statement dhyan se padho.
  - Simple tareeka (jab sirf type check ho): if (!(cin >> n)) { cout << "Invalid Input"; return 0; }

  Kab aata hai : Q_12 Parking Charges, Q_5 Gym Membership, Q_10 Discount.

  Run : clang++ -std=c++17 IO_11_Invalid_Input_Check.cpp -o main && ./main
============================================================================
*/

#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool isPositiveInteger(const string &s, long long &value) {
    if (s.empty() || s.size() > 18) {
        return false;
    }
    for (char c : s) {
        if (!isdigit(static_cast<unsigned char>(c))) {
            return false;
        }
    }
    value = stoll(s);
    return value > 0;
}

int main() {
    string token;
    while (cin >> token) {
        long long value;
        if (isPositiveInteger(token, value)) {
            cout << "Valid " << value << "\n";
        } else {
            cout << "Invalid Input\n";
        }
    }
    return 0;
}
