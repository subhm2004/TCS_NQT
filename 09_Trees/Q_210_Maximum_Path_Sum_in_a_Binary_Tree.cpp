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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MAXIMUM PATH SUM IN BINARY TREE
// ────────────────────────────────────────────────────────────────────────────
// Har node par socho "path yahan mud raha hai":
//   path = val + max(0, left gain) + max(0, right gain) — isse best update
// Parent ko sirf EK taraf de sakte: gain = val + max(left, right).
// Tree level order se banao (-1 = khaali).
// COMPLEX: Time O(N)  |  Space O(H)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    long long val;
    Node *left = nullptr, *right = nullptr;
    Node(long long v) : val(v) {}
};

// ── buildTree: level order se tree ──────────────────────────────────────────
//   1) Root = t[0], queue me
//   2) Har parent ko agle do values: left, right (-1 = khaali)
Node *buildTree(const vector<long long> &t) {
    int n = t.size();
    Node *root = new Node(t[0]);
    queue<Node *> q;
    q.push(root);
    for (int i = 1; i < n && !q.empty();) {
        Node *u = q.front();
        q.pop();
        if (i < n) {
            if (t[i] != -1) {
                u->left = new Node(t[i]);
                q.push(u->left);
            }
            i++;
        }
        if (i < n) {
            if (t[i] != -1) {
                u->right = new Node(t[i]);
                q.push(u->right);
            }
            i++;
        }
    }
    return root;
}

// ── gain: u se neeche ek seedhe raaste ka max (parent ke liye) ──────────────
//   1) null -> 0
//   2) l, r = max(0, child gain) — negative mat lo
//   3) best = max(best, val + l + r) — u par mudta path
//   4) return val + max(l, r)
long long gain(Node *u, long long &best) {
    if (!u) {
        return 0;
    }
    long long l = max(0LL, gain(u->left, best)), r = max(0LL, gain(u->right, best));
    best = max(best, u->val + l + r);
    return u->val + max(l, r);
}

int main() {
    int n;
    cin >> n;
    vector<long long> t(n);
    for (auto &x : t) {
        cin >> x;
    }
    Node *root = buildTree(t);
    long long best = LLONG_MIN;
    gain(root, best);
    cout << best << "\n";
    return 0;
}
