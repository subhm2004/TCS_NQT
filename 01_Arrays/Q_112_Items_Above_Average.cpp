/*
============================================================================
  Q 112. Items Above Average
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk Q18, Ninja

  PROBLEM STATEMENT
  Count the values that are strictly greater than the average of the array.

  Input       : N, then N integers
  Output      : The count
  Constraints : 1 ≤ N ≤ 10^5, 1 ≤ arr[i] ≤ 10^6

  Example 1
    Input:
      5
      10 20 30 40 50
    Output:
      2

  Example 2
    Input:
      3
      4 4 4
    Output:
      0

  Note: Compare v × N with the sum to avoid decimals.

  HINGLISH ME SAMJHO
  Idea : Average nikaalne ke bajay x × N > sum compare karo, decimal ka jhanjhat nahi.

  Steps :
    1. Pehle sum, phir doosre pass me count.

  Dhyan rakhna : Average ko int me rakhoge to 2.5 ka 2 ban jayega aur galat count aayega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_112_Items_Above_Average.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    long long sum = accumulate(a.begin(), a.end(), 0LL);
    int count = 0;
    for (long long x : a) {
        if (x * n > sum) {
            count++;
        }
    }
    cout << count << "\n";
}
