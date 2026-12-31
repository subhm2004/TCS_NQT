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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// 2-SAT — implication graph + Tarjan SCC
// ────────────────────────────────────────────────────────────────────────────
// Har variable ke 2 node: x sach = 2(x-1), x jhooth = 2(x-1)+1. id ^ 1 = ulta.
// (a OR b) = NOT a -> b, aur NOT b -> a.
// x aur NOT x same SCC -> Unsatisfiable.
// Tarjan SCCs ulte topological order me number deta hai — comp[x] < comp[NOT x] to x = True.
// COMPLEX: Time O(N + M)  |  Space O(N + M)
// ════════════════════════════════════════════════════════════════════════════

vector<int> num, low, comp, st;
int timer_ = 0, cc = 0;

// ── id: literal -> node number ──────────────────────────────────────────────
//   1) +x -> 2(x-1) (sach), -x -> 2(x-1)+1 (jhooth)
int id(int x) { return x > 0 ? 2 * (x - 1) : 2 * (-x - 1) + 1; }

// ── dfs: Tarjan, comp[] bharta hai ──────────────────────────────────────────
//   1) num = low = ++timer, stack
//   2) comp < 0 matlab abhi stack par
//   3) low == num -> pop karke comp = cc
void dfs(int u, unordered_map<int, list<int>> &adj_List) {
    num[u] = low[u] = ++timer_;
    st.push_back(u);
    for (int v : adj_List[u]) {
        if (!num[v]) {
            dfs(v, adj_List);
            low[u] = min(low[u], low[v]);
        } else if (comp[v] < 0) {
            low[u] = min(low[u], num[v]);
        }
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
    unordered_map<int, list<int>> adj_List;
    num.assign(2 * n, 0);
    low.assign(2 * n, 0);
    comp.assign(2 * n, -1);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj_List[id(a) ^ 1].push_back(id(b));          // NOT a -> b
        adj_List[id(b) ^ 1].push_back(id(a));          // NOT b -> a
    }
    for (int i = 0; i < 2 * n; i++) {
        if (!num[i]) {
            dfs(i, adj_List);
        }
    }
    for (int i = 0; i < n; i++) {
        if (comp[2 * i] == comp[2 * i + 1]) {
            cout << "Unsatisfiable\n";
            return 0;
        }
    }
    cout << "Satisfiable\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << "=" << (comp[2 * i] < comp[2 * i + 1] ? "True" : "False") << " ";
    }
    return 0;
}
