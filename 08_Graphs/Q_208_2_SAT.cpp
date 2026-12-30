/*
============================================================================
  Q 208. 2-SAT
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q96, Prime

  PROBLEM STATEMENT
  Each clause i j means at least one of two literals is true, where a negative number is the
  negated variable. Decide whether all clauses can hold together and print one assignment.

  Input       : N M, then M lines i j
  Output      : Satisfiable and an assignment, or Unsatisfiable
  Constraints : 1 ≤ N ≤ 10^4, 1 ≤ M ≤ 10^5

  Example 1
    Input:
      2 3
      1 2
      -1 2
      1 -2
    Output:
      Satisfiable
      x1=True x2=True

  Example 2
    Input:
      1 2
      1 1
      -1 -1
    Output:
      Unsatisfiable

  Note: Solve with strongly connected components.

  HINGLISH ME SAMJHO
  Idea : Clause (a OR b) ka matlab: a jhooth to b sach, aur b jhooth to a sach. Ye do edges
         hain.

  Steps :
    1. Har variable ke 2 nodes: x aur NOT x.
    2. SCC nikaalo. x aur NOT x same SCC me ho to Unsatisfiable.
    3. Tarjan me jo SCC pehle bane wo topological order me baad ka hota hai, isliye comp[x]
       < comp[NOT x] ho to x = True.

  Dhyan rakhna : Kai sahi answers ho sakte hain, koi bhi ek valid assignment chalta hai.

  Complexity : Time O(N + M)

  Run : g++ -std=c++17 Q_208_2_SAT.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> g;
vector<int> num, low, comp, st;
int timer_ = 0, cc = 0;

void dfs(int u) {
    num[u] = low[u] = ++timer_;
    st.push_back(u);
    for (int v : g[u]) {
        if (!num[v]) {
            dfs(v);
            low[u] = min(low[u], low[v]);
        } else if (comp[v] < 0)
            low[u] = min(low[u], num[v]);
    }
    if (low[u] == num[u]) {
        int v;
        do {
            v = st.back();
            st.pop_back();
            comp[v] = cc;
        } while (v != u);
        cc++;
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    g.resize(2 * n);
    num.assign(2 * n, 0);
    low.assign(2 * n, 0);
    comp.assign(2 * n, -1);
    auto id = [](int x) {
        return x > 0 ? 2 * (x - 1) : 2 * (-x - 1) + 1;
    };  // even = sach, odd = jhooth
    while (m--) {
        int a, b;
        cin >> a >> b;
        g[id(a) ^ 1].push_back(id(b));
        g[id(b) ^ 1].push_back(id(a));
    }
    for (int i = 0; i < 2 * n; i++)
        if (!num[i]) dfs(i);
    for (int i = 0; i < n; i++)
        if (comp[2 * i] == comp[2 * i + 1]) {
            cout << "Unsatisfiable\n";
            return 0;
        }
    cout << "Satisfiable\n";
    for (int i = 0; i < n; i++)
        cout << "x" << i + 1 << "=" << (comp[2 * i] < comp[2 * i + 1] ? "True" : "False") << " ";
}
