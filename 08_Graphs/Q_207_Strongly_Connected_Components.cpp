/*
============================================================================
  Q 207. Strongly Connected Components
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q79, Prime

  PROBLEM STATEMENT
  Group the nodes of a directed graph so that within a group every node can reach every
  other. Use Tarjan's algorithm. Here each group is sorted, and groups are ordered by
  smallest node.

  Input       : N E, then E lines U V
  Output      : One component per line
  Constraints : 1 ≤ N ≤ 1000

  Example 1
    Input:
      5 5
      1 2
      2 3
      3 1
      3 4
      4 5
    Output:
      1 2 3
      4
      5

  Example 2
    Input:
      3 2
      1 2
      2 1
    Output:
      1 2
      3

  HINGLISH ME SAMJHO
  Idea : Tarjan: DFS me har node ko number do aur low = wahan se peeche sabse pehle kis node
         tak ja sakte ho.

  Steps :
    1. Node ko stack me daalo.
    2. Neighbour stack me hai to low update.
    3. low[u] == num[u] ho to u ek SCC ka head hai, stack se u tak sab nikaalo.
    4. End me har component sort karke print.

  Dhyan rakhna : Jo node stack se nikal chuka uska low use mat karo.

  Complexity : Time O(N + E)

  Run : g++ -std=c++17 Q_207_Strongly_Connected_Components.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// STRONGLY CONNECTED COMPONENTS — Tarjan
// ────────────────────────────────────────────────────────────────────────────
// num[u] = DFS me kab pahunche, low[u] = subtree se (stack par wale me) sabse purana num.
// Node aate hi stack par. low[u] == num[u] -> u SCC ka root: stack se u tak pop = ek SCC.
// Output: har group sorted, groups sabse chhote node ke order me.
// COMPLEX: Time O(V + E)  |  Space O(V)
// ════════════════════════════════════════════════════════════════════════════

int timer_ = 0;
vector<vector<int>> comps;
vector<int> num, low, st;
vector<bool> onStack;

// ── dfs: Tarjan ka DFS ──────────────────────────────────────────────────────
//   1) num = low = ++timer, stack par daalo
//   2) Naya v: dfs, low[u] = min(low[u], low[v])
//   3) Stack par wala v: low[u] = min(low[u], num[v])
//   4) low == num: stack se u tak pop — ek SCC
void dfs(int u, unordered_map<int, list<int>> &adj_List) {
    num[u] = low[u] = ++timer_;
    st.push_back(u);
    onStack[u] = true;
    for (int v : adj_List[u]) {
        if (!num[v]) {
            dfs(v, adj_List);
            low[u] = min(low[u], low[v]);
        } else if (onStack[v]) {
            low[u] = min(low[u], num[v]);              // back edge, isi SCC me
        }
    }
    if (low[u] == num[u]) {
        vector<int> c;
        int v;
        do {
            v = st.back();
            st.pop_back();
            onStack[v] = false;
            c.push_back(v);
        } while (v != u);
        sort(c.begin(), c.end());
        comps.push_back(c);
    }
}

int main() {
    int n, e;
    cin >> n >> e;
    unordered_map<int, list<int>> adj_List;
    num.assign(n + 1, 0);
    low.assign(n + 1, 0);
    onStack.assign(n + 1, false);
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj_List[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) {
        if (!num[i]) {
            dfs(i, adj_List);
        }
    }
    sort(comps.begin(), comps.end());
    for (auto &c : comps) {
        for (int x : c) {
            cout << x << " ";
        }
        cout << "\n";
    }
    return 0;
}
