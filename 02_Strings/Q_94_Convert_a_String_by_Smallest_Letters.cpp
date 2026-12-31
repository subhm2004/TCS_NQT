/*
============================================================================
  Q 94. Convert a String by Smallest Letters
============================================================================
  Topic    : Strings | Hard
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  In one move, choose any set of positions in A and replace every chosen letter with the
  smallest letter among them. Find the fewest moves that turn A into B, or −1.

  Input       : N, then A, then B
  Output      : Minimum moves or -1
  Constraints : Lowercase, equal length

  Example 1
    Input:
      2
      de
      cd
    Output:
      -1

  Example 2
    Input:
      4
      abab
      abaa
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Letters sirf chhote ho sakte hain, to kahin A[i] < B[i] ho to -1.

  Steps :
    1. Jahan A[i] != B[i], wahan letter B[i] banana hai. Iske liye A me kahin B[i] letter
       hona chahiye, warna -1.
    2. Ek target letter ke saare positions ek hi move me theek ho jate hain.
    3. Bade letters pehle banao, taaki chhote letters ke source kharab na hon.
    4. Answer = alag-alag target letters ki ginti.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_94_Convert_a_String_by_Smallest_Letters.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// CONVERT STRING BY SMALLEST LETTERS
// ────────────────────────────────────────────────────────────────────────────
// Ek move: kuch positions chuno, sabko unme ke sabse chhote letter se badlo.
// - Letter sirf chhota ho sakta hai: A[i] < B[i] kahin bhi -> -1
// - Target letter (B[i] jahan A[i] != B[i]) A me kahin hona chahiye, warna -1
// - Har alag target letter = ek move
// COMPLEX: Time O(N)  |  Space O(26)
// ════════════════════════════════════════════════════════════════════════════

// ── minMoves: A ko B banane ke kam se kam moves ─────────────────────────────
//   1) have = A ke letters
//   2) A[i] < B[i] -> impossible, A[i] != B[i] -> need me B[i]
//   3) need ka har letter have me hona chahiye
//   4) need.size() = answer
int minMoves(const string &a, const string &b) {
    set<char> have(a.begin(), a.end()), need;
    for (size_t i = 0; i < a.size(); i++) {
        if (a[i] < b[i]) {
            return -1;                    // bada nahi kar sakte
        }
        if (a[i] != b[i]) {
            need.insert(b[i]);
        }
    }
    for (char c : need) {
        if (!have.count(c)) {
            return -1;
        }
    }
    return need.size();
}

int main() {
    int n;
    string a, b;
    cin >> n >> a >> b;
    cout << minMoves(a, b) << "\n";
    return 0;
}
