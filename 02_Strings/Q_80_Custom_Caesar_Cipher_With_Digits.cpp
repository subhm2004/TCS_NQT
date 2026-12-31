/*
============================================================================
  Q 80. Custom Caesar Cipher With Digits
============================================================================
  Topic    : Strings | Medium
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Shift letters by the key within the alphabet and digits by the key within 0–9. Other
  characters stay the same. A negative key is invalid.

  Input       : The text, then the key
  Output      : The encrypted Text is: …
  Constraints : Not stated

  Example 1
    Input:
      All the best
      1
    Output:
      The encrypted Text is: Bmm uif cftu

  Example 2
    Input:
      Room 95-Z
      2
    Output:
      The encrypted Text is: Tqqo 17-B

  Note: The b in best is lowercase, so the shifted letter is a lowercase c.

  HINGLISH ME SAMJHO
  Idea : Letters 26 me ghoomte hain, digits 10 me.

  Steps :
    1. Har character ka base aur size tay karo: 'a'/26, 'A'/26, '0'/10.
    2. (c - base + key) % size + base.

  Dhyan rakhna : Key negative ho to INVALID INPUT. Digit ke liye % 10 lagana mat bhoolna.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_80_Custom_Caesar_Cipher_With_Digits.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// CUSTOM CAESAR CIPHER — letters aur digits dono shift
// ────────────────────────────────────────────────────────────────────────────
// lowercase: (c - 'a' + k) % 26 + 'a'
// uppercase: (c - 'A' + k) % 26 + 'A'
// digit    : (c - '0' + k) % 10 + '0'
// Baaki (space, symbol) waise hi. k < 0 -> INVALID INPUT.
// COMPLEX: Time O(length)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── encrypt: har char ko k aage khiskao ─────────────────────────────────────
//   1) islower / isupper / isdigit check
//   2) Apni range me % se ghuma do
string encrypt(string s, int k) {
    for (char &ch : s) {
        unsigned char c = ch;
        if (islower(c)) {
            ch = (c - 'a' + k) % 26 + 'a';
        } else if (isupper(c)) {
            ch = (c - 'A' + k) % 26 + 'A';
        } else if (isdigit(c)) {
            ch = (c - '0' + k) % 10 + '0';
        }
    }
    return s;
}

int main() {
    string s;
    int k;
    getline(cin, s);                                   // text me space ho sakte hain
    cin >> k;
    if (k < 0) {
        cout << "INVALID INPUT\n";
        return 0;
    }
    cout << "The encrypted Text is: " << encrypt(s, k) << "\n";
    return 0;
}
