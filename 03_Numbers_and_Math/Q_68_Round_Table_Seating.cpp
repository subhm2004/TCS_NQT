/*
============================================================================
  Q 68. Round Table Seating
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Day 3, Slot 2

  PROBLEM STATEMENT
  Count the ways N members can sit around a circular table when two particular members must
  sit together. The expected formula is 2 × (N−1)!.

  Input       : One integer N
  Output      : Number of ways
  Constraints : 2 ≤ N ≤ 50

  Example 1
    Input:
      4
    Output:
      12

  Example 2
    Input:
      10
    Output:
      725760

  Note: The standard circular answer for N people is 2 × (N−2)!. The samples only match 2 ×
        (N−1)!, so follow the samples. Use big integers.

  HINGLISH ME SAMJHO
  Idea : Do log hamesha saath baithenge, isliye unhe ek unit maano. Paper ka formula 2 ×
         (N-1)! hai.

  Steps :
    1. 2! isliye ki dono aapas me jagah badal sakte hain.
    2. Baaki ko (N-1)! tareeke se bithao.
    3. N = 50 tak ka factorial long long me nahi aata, isliye digits ki vector me school
       wala multiplication kiya hai.

  Dhyan rakhna : Maths me round table ka sahi formula 2 × (N-2)! hota hai, par exam ke
                 samples 2 × (N-1)! se match karte hain. Sample follow karo.

  Complexity : Time O(N²) digits ke hisaab se

  Run : g++ -std=c++17 Q_68_Round_Table_Seating.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> d = {2};           // digits ulte order me, shuru me 2
    for (int k = 2; k < n; k++) {  // 2 * (n-1)!
        int carry = 0;
        for (int &x : d) {
            int v = x * k + carry;
            x = v % 10;
            carry = v / 10;
        }
        while (carry) {
            d.push_back(carry % 10);
            carry /= 10;
        }
    }
    for (int i = d.size() - 1; i >= 0; i--) {
        cout << d[i];
    }
    cout << "\n";
}
