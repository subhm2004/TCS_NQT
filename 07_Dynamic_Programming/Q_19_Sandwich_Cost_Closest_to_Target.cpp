/*
============================================================================
  Q 19. Sandwich Cost Closest to Target
============================================================================
  Topic    : Dynamic Programming | Medium
  Kahan se : Posted 1 Apr 2026 (55 min)

  PROBLEM STATEMENT
  Pick exactly one bread and add any toppings, each at most twice. Print the total cost
  closest to the target. On a tie, print the lower total.

  Input       : Line 1 bread costs, line 2 topping costs, line 3 target
  Output      : Closest total cost
  Constraints : Not stated

  Example 1
    Input:
      1 7
      3 4
      10
    Output:
      10

  Example 2
    Input:
      1
      2
      4
    Output:
      3

  Note: Same idea as LeetCode 1774. The first sample and the tie rule come from a prep
        site's rebuild.

  HINGLISH ME SAMJHO (DP)

  DP kyun?   : Har topping 0, 1 ya 2 baar, yaani 3^T combinations. Kai combinations ka cost
               same hota hai, unhe baar-baar ginna bekaar hai. Isliye sirf alag-alag costs
               ka set rakho.

  State      : S = ab tak ki toppings se ban sakne wale saare extra costs ka set.

  Transition :
    - Nayi topping t: har purane cost c se c, c + t, c + 2t.

  Base case  : S = {0} (koi topping nahi).

  Order      : Toppings ek-ek karke. Uske baad har bread ke saath har extra jodo.

  Answer     : bread + extra me se jo target ke sabse paas ho. Tie me chhota.

  Space      : O(alag-alag sums).

  Dry run (Example 1):
    Toppings se ban sakne wale extra costs ka set
    shuru         : {0}
    topping 3     : {0, 3, 6}
    topping 4     : {0, 3, 4, 6, 7, 8, 10, 11, 14}
    Har bread + har extra me se 10 ke sabse paas: 10

  Common galtiyan:
    - Bread exactly ek leni hai, topping zero bhi ho sakti hai.
    - Set par loop chalate hue usi set me insert mat karo, naya set banao.
    - Tie rule: farq same ho to chhota cost. Paper ke sample se check kar lena.

  Code       : Neeche dono tareeke hain. Pehle solveMemo() samjho (recursion se socha hua),
               phir solveTab() (wahi cheez loops me). main() solveTab() chalata hai,
               solveMemo() dekhna ho to main() me naam badal do.

  Complexity : Time O(T × alag sums × log) + O(B × alag sums)

  Run : g++ -std=c++17 Q_19_Sandwich_Cost_Closest_to_Target.cpp -o main && ./main
============================================================================
*/

#include <cmath>
#include <cstdlib>
#include <iostream>
#include <set>
#include <sstream>
#include <string>
#include <utility>
#include <vector>
using namespace std;

vector<int> bread, topping;
int target;
int ans;

// c agar ans se behtar hai to use rakho. Tie me chhota cost
void consider(int c) {
    int d = abs(c - target), b = abs(ans - target);
    if (d < b || (d == b && c < ans)) ans = c;
}

// ---------- Tareeka 1: Recursion + Memo (top-down) ----------
// go(i, cost): topping i ke 3 options try karo. (cost, i) dobara aaye to skip
set<pair<int, int>> seen;

void go(int i, int cost) {
    if (!seen.insert({i, cost}).second) return;  // ye state ho chuki
    if (i == (int)topping.size()) {
        consider(cost);
        return;
    }
    for (int k = 0; k <= 2; k++) go(i + 1, cost + k * topping[i]);
}

int solveMemo() {
    ans = bread[0];
    for (int b : bread) go(0, b);
    return ans;
}

// ---------- Tareeka 2: Tabulation (bottom-up), submit yahi karo ----------
int solveTab() {
    set<int> extra = {0};
    for (int t : topping) {
        set<int> nw;
        for (int c : extra)
            for (int k = 0; k <= 2; k++) nw.insert(c + k * t);
        extra = nw;
    }
    ans = bread[0];
    for (int b : bread)
        for (int c : extra) consider(b + c);
    return ans;
}

vector<int> readLine() {
    string s;
    getline(cin, s);
    stringstream ss(s);
    vector<int> v;
    for (int x; ss >> x;) v.push_back(x);
    return v;
}

int main() {
    bread = readLine();
    topping = readLine();
    cin >> target;
    cout << solveTab() << "\n";
}
