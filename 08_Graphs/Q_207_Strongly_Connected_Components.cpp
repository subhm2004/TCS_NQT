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

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int timer_ = 0;
vector<vector<int>> g, comps;
vector<int> num, low, st;
vector<char> on;

void dfs(int u) {
    num[u] = low[u] = ++timer_;
    st.push_back(u);
    on[u] = 1;
    for (int v : g[u]) {
        if (!num[v]) {
            dfs(v);
            low[u] = min(low[u], low[v]);
        } else if (on[v])
            low[u] = min(low[u], num[v]);
    }
    if (low[u] == num[u]) {
        vector<int> c;
        int v;
        do {
            v = st.back();
            st.pop_back();
            on[v] = 0;
            c.push_back(v);
        } while (v != u);
        sort(c.begin(), c.end());
        comps.push_back(c);
    }
}

int main() {
    int n, e, u, v;
    cin >> n >> e;
    g.resize(n + 1);
    num.assign(n + 1, 0);
    low.assign(n + 1, 0);
    on.assign(n + 1, 0);
    while (e--) {
        cin >> u >> v;
        g[u].push_back(v);
    }
    for (int i = 1; i <= n; i++)
        if (!num[i]) dfs(i);
    sort(comps.begin(), comps.end());
    for (auto &c : comps) {
        for (int x : c) cout << x << " ";
        cout << "\n";
    }
}
