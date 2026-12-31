/*
============================================================================
  Q 211. Serialize and Deserialize a Tree
============================================================================
  Topic    : Trees | Hard
  Kahan se : Campusmonk Q66, Digital

  PROBLEM STATEMENT
  A binary tree is written as comma-separated level-order values, with null for a missing
  child. Print the string, rebuild the tree and print its in-order traversal.

  Input       : One comma-separated line
  Output      : The string, then the in-order traversal
  Constraints : 0 to 100 nodes

  Example 1
    Input:
      1,2,3,null,null,4,5
    Output:
      1,2,3,null,null,4,5
      2 1 4 3 5

  Example 2
    Input:
      1,null,2,3
    Output:
      1,null,2,3
      1 3 2

  HINGLISH ME SAMJHO
  Idea : String ko comma par todo, level order me queue se tree banao, phir in-order chalao.

  Steps :
    1. Pehla token root.
    2. Queue se node nikaalo, agle do tokens uske left aur right.
    3. null ho to child nahi.
    4. In-order: left, node, right.

  Dhyan rakhna : Token count khatam hone par ruk jao, last levels ke null aksar likhe nahi
                 hote.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_211_Serialize_and_Deserialize_a_Tree.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SERIALIZE AND DESERIALIZE A TREE
// ────────────────────────────────────────────────────────────────────────────
// "1,2,null,3" — comma par todo. Pehla token root.
// Queue se parent nikaalo, agle do tokens uske left aur right ("null" = khaali).
// Phir in-order: left, node, right.
// COMPLEX: Time O(N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    int val;
    Node *left = nullptr, *right = nullptr;
    Node(int v) : val(v) {}
};

// ── deserialize: tokens se tree (khaali ho to nullptr) ──────────────────────
//   1) t[0] "null" ya khaali -> nullptr
//   2) Level order: har parent ko do tokens
Node *deserialize(const vector<string> &t) {
    if (t.empty() || t[0] == "null") {
        return nullptr;
    }
    Node *root = new Node(stoi(t[0]));
    queue<Node *> q;
    q.push(root);
    size_t i = 1;
    while (!q.empty() && i < t.size()) {
        Node *u = q.front();
        q.pop();
        if (t[i] != "null") {
            u->left = new Node(stoi(t[i]));
            q.push(u->left);
        }
        i++;
        if (i < t.size()) {
            if (t[i] != "null") {
                u->right = new Node(stoi(t[i]));
                q.push(u->right);
            }
            i++;
        }
    }
    return root;
}

// ── inorder: left, node, right ──────────────────────────────────────────────
void inorder(Node *u) {
    if (!u) {
        return;
    }
    inorder(u->left);
    cout << u->val << " ";
    inorder(u->right);
}

int main() {
    string s, x;
    getline(cin, s);
    cout << s << "\n";                                 // pehle wahi string
    vector<string> t;
    stringstream ss(s);
    while (getline(ss, x, ',')) {
        t.push_back(x);
    }
    Node *root = deserialize(t);
    if (!root) {
        return 0;                               // khaali tree
    }
    inorder(root);
    cout << "\n";
    return 0;
}
