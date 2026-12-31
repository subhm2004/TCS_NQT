/*
============================================================================
  IO 05. Space Wali Poori Line (getline) aur cin + getline Ka Jhamela
============================================================================
  Topic : Input / Output | Naam, sentence, address wale questions

  Input       : Pehli line me N, phir N lines, har line me ek poora naam
                (naam me space ho sakte hain)
  Output      : Har naam aur usme kitne words hain

  Example
    Input:
      3
      Rahul Kumar Sharma
      Priya Singh
      Amit
    Output:
      Rahul Kumar Sharma -> 3 words
      Priya Singh -> 2 words
      Amit -> 1 words

  HINGLISH ME SAMJHO
  - cin >> s sirf "Rahul" padhega. Poori line ke liye getline(cin, s).
  - SABSE BADI GALTI: cin >> n ke baad seedha getline likha to khali line
    milti hai. Kyun? cin >> n number padh leta hai par uske baad wala '\n'
    wahi chhod deta hai, aur getline usi ko line samajh leta hai.
  - Hal: cin >> n ke baad
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    Ya chhota tarika: getline(cin >> ws, s);  (ws aage ke saare space/newline kha jata hai)
  - Windows wali file me line ke end me '\r' hota hai. Usko hata do warna
    comparison aur length galat aayegi. Neeche wala code wahi karta hai.
  - Line ke words alag karne hon to stringstream: ss >> word.

  Run : clang++ -std=c++17 IO_05_Full_Line_With_Spaces.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <limits>
#include <sstream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');   // number ke baad wala '\n' hatao

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        stringstream ss(line);
        string word;
        int words = 0;
        while (ss >> word) {
            words++;
        }

        cout << line << " -> " << words << " words\n";
    }
    return 0;
}
