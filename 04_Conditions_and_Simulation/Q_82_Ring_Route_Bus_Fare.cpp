/*
============================================================================
  Q 82. Ring Route Bus Fare
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  A bus runs in one direction around 8 stops: TH, GA, IC, HA, TE, LU, NI, CA. The distances
  to each stop from the previous one are 800, 600, 750, 900, 1400, 1200, 1100 and 1500
  metres. The fare is 5 per 1000 metres, rounded up. Input ignores case.

  Input       : Source and destination codes
  Output      : Fare as X.0 INR
  Constraints : Source and destination must differ

  Example 1
    Input:
      ca
      Ca
    Output:
      INVALID OUTPUT

  Example 2
    Input:
      NI
      HA
    Output:
      23.0 INR

  Note: From NI to HA the bus covers 1500 + 800 + 600 + 750 + 900 = 4550 metres, and 22.75
        rounds up to 23.

  HINGLISH ME SAMJHO
  Idea : Bus gol chakkar me ek hi direction me chalti hai. Source se aage badhte jao jab tak
         destination na aaye.

  Steps :
    1. d[i] = pichle stop se stop i tak ki doori.
    2. i = (i + 1) % 8 aur dist += d[i].
    3. Fare = ceil(dist × 5 / 1000) = (dist + 199) / 200.
    4. Input ko uppercase karo.

  Dhyan rakhna : Same stop par INVALID OUTPUT.

  Complexity : Time O(stops)

  Run : g++ -std=c++17 Q_82_Ring_Route_Bus_Fare.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RING ROUTE BUS FARE
// ────────────────────────────────────────────────────────────────────────────
// 8 stops gol raste par, bus ek hi disha me. d[i] = pichle stop se stop i tak.
// Source se aage chalte hue destination tak doori jodo — (i + 1) % 8.
// Fare = ceil(dist / 200) = (dist + 199) / 200.
// Stop na mile -> INVALID INPUT, source == destination -> INVALID OUTPUT.
// COMPLEX: Time O(stops)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    vector<string> stop = {"TH", "GA", "IC", "HA", "TE", "LU", "NI", "CA"};
    int d[] = {800, 600, 750, 900, 1400, 1200, 1100, 1500};
    string s[2];
    int id[2];
    for (int k = 0; k < 2; k++) {
        cin >> s[k];
        for (char &c : s[k]) {
            c = toupper(c);           // case-insensitive
        }
        id[k] = find(stop.begin(), stop.end(), s[k]) - stop.begin();   // na mile to 8
    }
    if (id[0] == 8 || id[1] == 8) {
        cout << "INVALID INPUT\n";
        return 0;
    }
    if (id[0] == id[1]) {
        cout << "INVALID OUTPUT\n";
        return 0;
    }
    int dist = 0;
    for (int i = id[0]; i != id[1];) {
        i = (i + 1) % 8;                               // gol raasta
        dist += d[i];
    }
    cout << (dist + 199) / 200 << ".0 INR\n";
    return 0;
}
