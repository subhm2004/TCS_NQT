/*
============================================================================
  Q 98. Kth Largest Factor
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Print the kth largest factor of N. If N has fewer than k factors, print 1.

  Input       : N,k separated by a comma
  Output      : The factor, or 1
  Constraints : N < 10^10, k < 600

  Example 1
    Input:
      12,3
    Output:
      4

  Example 2
    Input:
      30,9
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Factors jodi me aate hain: d aur N/d. √N tak chalke sab mil jate hain.

  Steps :
    1. Sab factors vector me, bade se chhote sort.
    2. K factors se zyada ho to 1.
    3. Input '12,3' me comma hai, char me padh lo.

  Dhyan rakhna : Perfect square me d aur N/d same hote hain, do baar mat daalna.

  Complexity : Time O(√N)

  Run : g++ -std=c++17 Q_98_Kth_Largest_Factor.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, k;
    char comma;
    cin >> n >> comma >> k;
    vector<long long> f;
    for (long long d = 1; d * d <= n; d++)
        if (n % d == 0) {
            f.push_back(d);
            if (d != n / d) f.push_back(n / d);
        }
    sort(f.rbegin(), f.rend());
    cout << (k <= (long long)f.size() ? f[k - 1] : 1) << "\n";
}
