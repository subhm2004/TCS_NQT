/*
============================================================================
  Q 210. Maximum Path Sum in a Binary Tree
============================================================================
  Topic    : Trees | Hard
  Kahan se : Campusmonk Q55, Digital

  PROBLEM STATEMENT
  A path joins any two nodes through connected edges and may start and end anywhere. Find
  the largest sum of node values on a path.

  Input       : Number of level-order entries, then the entries (−1 = missing)
  Output      : Maximum path sum
  Constraints : −10^4 ≤ value ≤ 10^4

  Example 1
    Input:
      7
      -10 9 20 -1 -1 15 7
    Output:
      42

  Example 2
    Input:
      3
      1 2 3
    Output:
      6

  Note: The source writes N = 5 but lists 7 entries, so 7 is used here. Because −1 marks a
        missing node, a real value of −1 cannot be given.

  HINGLISH ME SAMJHO
  Idea : Har node par do kaam: apne through best path nikaalo, aur parent ko sirf ek side ka
         best do.

  Steps :
    1. left aur right ka gain lo, negative ho to 0 (matlab wo side mat lo).
    2. best = max(best, val + left + right).
    3. Parent ko val + max(left, right) return.
    4. Tree level order se queue ke through banaya hai, -1 matlab child nahi.

  Dhyan rakhna : best ko 0 se start mat karo, saare values negative ho sakte hain.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_210_Maximum_Path_Sum_in_a_Binary_Tree.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Node {
    long long val;
    Node *l = nullptr, *r = nullptr;
};

long long best = LLONG_MIN;

long long gain(Node *u) {
    if (!u) return 0;
    long long a = max(0LL, gain(u->l)), b = max(0LL, gain(u->r));
    best = max(best, u->val + a + b);
    return u->val + max(a, b);
}

int main() {
    int n;
    cin >> n;
    vector<long long> t(n);
    for (auto &x : t) cin >> x;
    Node *root = new Node{t[0]};
    queue<Node *> q;
    q.push(root);
    for (int i = 1; i < n && !q.empty();) {
        Node *u = q.front();
        q.pop();
        if (i < n) {
            if (t[i] != -1) {
                u->l = new Node{t[i]};
                q.push(u->l);
            }
            i++;
        }
        if (i < n) {
            if (t[i] != -1) {
                u->r = new Node{t[i]};
                q.push(u->r);
            }
            i++;
        }
    }
    gain(root);
    cout << best << "\n";
}
