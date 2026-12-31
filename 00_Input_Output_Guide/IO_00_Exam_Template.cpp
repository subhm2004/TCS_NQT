/*
============================================================================
  IO 00. Exam Template
============================================================================
  Topic : Input / Output | Har question ke liye base code

  TCS iON ka editor khali milta hai. Headers, main(), input, output sab khud
  likhna padta hai. Ye template yaad kar lo, 30 second me likh doge.

  Example
    Input:
      5
      3 1 4 1 5
    Output:
      14

  HINGLISH ME SAMJHO
  1. Headers : bits/stdc++.h exam me chal jata hai (GCC hota hai), par Mac ke
               clang me nahi. Isliye yahan alag-alag headers likhe hain.
  2. Fast I/O: ios::sync_with_stdio(false); cin.tie(nullptr);
               Input 10^5 se bada ho tab kaam aata hai. Dhyan rakhna: iske
               baad printf aur cout ek saath mat likhna, order gadbad ho sakta hai.
  3. Prompt mat print karo: "Enter N:" jaisa kuch bhi print kiya to output
               match nahi hoga aur saare test case fail.
  4. Sum ya product ho to long long lo. int sirf ~2 x 10^9 tak jata hai.
  5. Last me "\n" dena accha hai. endl bhi chalega par slow hai.

  Run : clang++ -std=c++17 IO_00_Exam_Template.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }

    long long sum = 0;
    for (long long x : a) {
        sum += x;
    }

    cout << sum << "\n";
    return 0;
}
