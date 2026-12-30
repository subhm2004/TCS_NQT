/*
============================================================================
  IO 14. Bahut Bada Number (long long se bhi bada) String Me Padho
============================================================================
  Topic : Input / Output | Digit sum, divisibility, binary string

  Input       : Ek number, jisme 10^5 tak digits ho sakte hain
  Output      : Digits ki ginti, digit sum, aur 3 aur 7 se divisible hai ya nahi

  Example
    Input:
      98765432109876543210
    Output:
      Digits: 20
      Digit sum: 90
      Divisible by 3: Yes
      Remainder by 7: 3

  HINGLISH ME SAMJHO
  - long long sirf ~9.2 x 10^18 tak (19 digit). Usse bada number string me lo.
  - Digit nikalna: s[i] - '0'   ('7' - '0' = 7)
  - Bade number ka remainder, left se right chalte hue:
        r = (r * 10 + digit) % k;
    Isse number kabhi bada nahi hota.
  - Binary string "1011" ko decimal: value = value * 2 + (s[i] - '0').
  - Number ko ulta karna, palindrome check, ye sab bhi string par aasan hai.
  - Jab number 18 digit tak hi ho to stoll(s) se seedha long long bana lo.

  Run : clang++ -std=c++17 IO_14_Big_Numbers_As_String.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    long long digitSum = 0;
    int remainder7 = 0;
    for (char c : s) {
        int d = c - '0';
        digitSum += d;
        remainder7 = (remainder7 * 10 + d) % 7;
    }

    cout << "Digits: " << s.size() << "\n";
    cout << "Digit sum: " << digitSum << "\n";
    cout << "Divisible by 3: " << (digitSum % 3 == 0 ? "Yes" : "No") << "\n";
    cout << "Remainder by 7: " << remainder7 << "\n";
    return 0;
}
