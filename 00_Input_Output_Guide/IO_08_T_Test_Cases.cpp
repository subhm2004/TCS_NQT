/*
============================================================================
  IO 08. T Test Cases (har case ka apna input)
============================================================================
  Topic : Input / Output | Campusmonk / Digital / Prime level me common

  Input       : Pehli line me T. Phir har test case me N aur N numbers.
  Output      : Har test case ka sum, alag line me

  Example
    Input:
      3
      5
      1 2 3 4 5
      3
      -1 -2 -3
      1
      100
    Output:
      15
      -6
      100

  HINGLISH ME SAMJHO
  - Bahar while (t--) loop, andar wahi code jo ek case ke liye likhte.
  - SABSE BADI GALTI: sum, count, visited, map jaise variables loop ke BAHAR
    banaye to pichle case ki value agle me chali jaati hai. Sab kuch loop ke
    ANDAR banao, ya har case ke shuru me reset karo.
  - Har case ka answer padhte-padhte print kar sakte ho. Sab input pehle padhna
    zaroori nahi, judge sirf final output dekhta hai.
  - Kabhi case ke format me "Case #1: 15" maanga jata hai. Sample dekh ke likho.

  Run : clang++ -std=c++17 IO_08_T_Test_Cases.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (long long &x : a) {
            cin >> x;
        }

        long long sum = 0;   // har case me naya
        for (long long x : a) {
            sum += x;
        }
        cout << sum << "\n";
    }
    return 0;
}
