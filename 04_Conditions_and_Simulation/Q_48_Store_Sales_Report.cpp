/*
============================================================================
  Q 48. Store Sales Report
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : 2024 shift list (no date)

  PROBLEM STATEMENT
  Each line gives an item name, its unit price and the quantity sold. Print the total sales,
  the average per line, and the item with the highest combined quantity.

  Input       : n, then n lines: name price quantity
  Output      : Total (2 decimals), average (2 decimals), top item
  Constraints : Not stated

  Example 1
    Input:
      4
      Apple 1.0 10
      Orange 5.0 5
      Banana 4.5 8
      Apple 1.0 5
    Output:
      76.00
      19.00
      Apple

  Example 2
    Input:
      1
      Pen 2.5 4
    Output:
      10.00
      10.00
      Pen

  Note: The lines add up to 10 + 25 + 36 + 5 = 76, so the average is 19.

  HINGLISH ME SAMJHO
  Idea : Teen cheezein ek saath: total, average, aur har item ki combined quantity.

  Steps :
    1. total += price × quantity.
    2. map me name ke saath quantity jodo.
    3. Average = total / n, yaani lines ki ginti se, unique items se nahi.
    4. Top item: sabse zyada quantity, tie me jo pehle aaya.

  Dhyan rakhna : Tie ke liye items ka pehla order alag vector me rakha hai, kyunki map
                 alphabetical hota hai.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_48_Store_Sales_Report.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// STORE SALES REPORT
// ────────────────────────────────────────────────────────────────────────────
// total = sum(price x qty), average = total / lines.
// Top item = jiski TOTAL qty sabse zyada (same item kai lines me ho sakta hai).
// Tie me jo pehle aaya — isliye pehli baar ka order alag vector me.
// COMPLEX: Time O(N log N)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n;
    cin >> n;
    double total = 0;
    map<string, long long> qty;                        // item -> total quantity
    vector<string> order;                              // pehli baar aane ka order
    for (int i = 0; i < n; i++) {
        string name;
        double price;
        long long q;
        cin >> name >> price >> q;
        total += price * q;
        if (!qty.count(name)) {
            order.push_back(name);
        }
        qty[name] += q;
    }
    string best = order[0];
    for (auto &x : order) {
        if (qty[x] > qty[best]) {
            best = x;              // strictly bada — tie par pehla
        }
    }
    printf("%.2f\n%.2f\n%s\n", total, total / n, best.c_str());
    return 0;
}
