/*
============================================================================
  Q 4. Maximum Profit Subarray Within a Budget
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 12 Jan 2026, TCS TAG test

  PROBLEM STATEMENT
  Given a budget W and arrays of positive costs and profits, find the maximum profit of a
  contiguous block whose total cost is at most W.

  Input       : W, then costs, then profits
  Output      : Maximum profit
  Constraints : Costs are positive

  Example 1
    Input:
      10
      2 3 5 4
      6 7 8 9
    Output:
      21

  Example 2
    Input:
      3
      4 5
      10 20
    Output:
      0

  Note: Positive costs make this a sliding window.

  HINGLISH ME SAMJHO
  Idea : Costs positive hain, isliye sliding window chalega.

  Steps :
    1. Right element jodo: cost aur profit dono.
    2. Cost budget se zyada ho to left se hatate jao.
    3. Har valid window ka profit best se compare.
    4. N nahi diya, isliye getline + stringstream se line padhi hai.

  Dhyan rakhna : Koi element budget me na aaye to answer 0.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

vector<long long> readLine() {
    string s;
    getline(cin, s);
    stringstream ss(s);
    vector<long long> v;
    for (long long x; ss >> x;) v.push_back(x);
    return v;
}

int main() {
    long long W = readLine()[0];
    auto cost = readLine(), profit = readLine();
    long long c = 0, p = 0, best = 0;
    for (int l = 0, r = 0; r < (int)cost.size(); r++) {
        c += cost[r];
        p += profit[r];
        while (c > W) {  // budget se bahar, left se hatao
            c -= cost[l];
            p -= profit[l++];
        }
        best = max(best, p);
    }
    cout << best << "\n";
}
