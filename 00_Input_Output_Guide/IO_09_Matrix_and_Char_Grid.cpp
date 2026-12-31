/*
============================================================================
  IO 09. Matrix (numbers) aur Character Grid (#, ., letters)
============================================================================
  Topic : Input / Output | Matrix, maze, island, spiral wale questions

  Input       : Pehle R C aur R x C numbers ka matrix.
                Phir R2 C2 aur R2 lines ka character grid (bina space ke).
  Output      : Matrix ki har row ka sum, aur grid me kitne '#'

  Example
    Input:
      2 3
      1 2 3
      4 5 6
      3 4
      #..#
      ....
      .##.
    Output:
      Row sums: 6 15
      Hash count: 4

  HINGLISH ME SAMJHO
  - Number matrix:
        vector<vector<int>> g(r, vector<int>(c));
        for (auto &row : g) { for (int &x : row) { cin >> x; } }
  - Character grid jisme space nahi: har row ek string hai, cin >> row kaafi hai.
        vector<string> grid(r); for (auto &s : grid) { cin >> s; }
        grid[i][j] se cell milega.
  - Grid me space ho ("# . . #") to char-by-char cin >> ch padho, cin space
    skip kar dega.
  - Square matrix me sirf N diya hota hai: r = c = n.
  - 0/1 bina space ke ("0110") ho to bhi string me padho, phir s[j] - '0'.

  Run : clang++ -std=c++17 IO_09_Matrix_and_Char_Grid.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;
    vector<vector<long long>> g(r, vector<long long>(c));
    for (auto &row : g) {
        for (long long &x : row) {
            cin >> x;
        }
    }

    int r2, c2;
    cin >> r2 >> c2;
    vector<string> grid(r2);
    for (string &s : grid) {
        cin >> s;
    }

    cout << "Row sums:";
    for (auto &row : g) {
        long long s = 0;
        for (long long x : row) {
            s += x;
        }
        cout << " " << s;
    }
    cout << "\n";

    int hashes = 0;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2 && j < (int)grid[i].size(); j++) {
            if (grid[i][j] == '#') {
                hashes++;
            }
        }
    }
    cout << "Hash count: " << hashes << "\n";
    return 0;
}
