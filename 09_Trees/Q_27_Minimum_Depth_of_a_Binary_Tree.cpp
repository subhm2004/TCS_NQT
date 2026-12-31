/*
============================================================================
  Q 27. Minimum Depth of a Binary Tree
============================================================================
  Topic    : Trees | Medium
  Kahan se : 9 June 2026

  PROBLEM STATEMENT
  Find the number of nodes on the shortest path from the root to a leaf. A leaf has no
  children.

  Input       : n, then n level-order values (null = missing)
  Output      : Minimum depth
  Constraints : Not stated

  Example 1
    Input:
      4
      1 2 3 4
    Output:
      2

  Example 2
    Input:
      7
      1 null 2 null 3 null 4
    Output:
      4

  Note: A node with one child is not a leaf.

  HINGLISH ME SAMJHO
  Idea : BFS level by level jata hai, isliye jo pehla leaf mile wahi sabse kam gehrai par
         hai.

  Steps :
    1. Level order values se queue ke through tree banao.
    2. Doosri queue me (node, depth).
    3. Left aur right dono null ho to depth print.

  Dhyan rakhna : Ek child wala node leaf nahi hota, 1 + min(left, right) wala formula wahan
                 galat ho jata hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_27_Minimum_Depth_of_a_Binary_Tree.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MINIMUM DEPTH OF BINARY TREE — BFS, pehla leaf
// ────────────────────────────────────────────────────────────────────────────
// Root se sabse paas wale LEAF tak kitne nodes.
// BFS level by level — jo pehla leaf mile wahi answer.
// (DFS me min(left, right) likhne par ek bachche wale node par galti: khaali
//  side 0 deti hai jabki wo leaf nahi.)
// COMPLEX: Time O(N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    int val;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : val(v) {}
};

// ── buildTree: level order ("null" = khaali) se ─────────────────────────────
//   1) Root = t[0]
//   2) Har parent: left, phir right
Node *buildTree(const vector<string> &t) {
    int n = t.size();
    Node *root = new Node(stoi(t[0]));
    queue<Node *> q;
    q.push(root);
    for (int i = 1; i < n;) {
        Node *u = q.front();
        q.pop();
        for (Node **child : {&u->left, &u->right}) {
            if (i < n && t[i] != "null") {
                *child = new Node(stoi(t[i]));
                q.push(*child);
            }
            i++;
        }
    }
    return root;
}

// ── minDepth: BFS me pehle leaf ki depth ────────────────────────────────────
//   1) (root, 1) queue me
//   2) Pop: leaf -> depth return
//   3) Bachche (d + 1) ke saath push
int minDepth(Node *root) {
    queue<pair<Node *, int>> bfs;
    bfs.push({root, 1});
    while (true) {
        auto [u, d] = bfs.front();
        bfs.pop();
        if (!u->left && !u->right) {
            return d;           // pehla leaf
        }
        if (u->left) {
            bfs.push({u->left, d + 1});
        }
        if (u->right) {
            bfs.push({u->right, d + 1});
        }
    }
}

int main() {
    int n;
    cin >> n;
    vector<string> t(n);
    for (auto &s : t) {
        cin >> s;
    }
    if (n == 0 || t[0] == "null") {
        cout << 0 << "\n";
        return 0;
    }
    cout << minDepth(buildTree(t)) << "\n";
    return 0;
}
