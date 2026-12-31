# TCS NQT Coding Questions: C++ Solutions

**239 questions, 14 topics, har question ki alag `.cpp` file.** Har file me problem statement, examples, Hinglish explanation aur poora chalne wala program hai. Input `cin` se aur output `cout` ya `printf` se, jaise TCS iON par likhna hota hai.

**Naya: [Input/Output guide](#format)** — TCS NQT me jitne tarah ke input aate hain (N phir N numbers, ginti nahi di, comma se alag, `[1,2,3]`, poori line, T test cases, matrix, graph, galat input), har ek ka chalne wala program [`00_Input_Output_Guide/`](00_Input_Output_Guide/) me. Coding shuru karne se pehle ye padh lo.

| Kya | Kitna |
|---|---|
| Total questions | 239 |
| Input/Output guide programs | 15 |
| Easy / Medium / Hard | 118 / 76 / 45 |
| 2025–26 papers se (date ke saath) | 35 |
| 2024 papers se | 16 |
| Dynamic Programming (memo + tabulation dono) | 18 |

## Index

1. [Folder structure](#structure)
2. [Ek file ke andar kya hai](#file)
3. [Code kaise chalayein](#run)
4. [Tests kaise chalayein](#test)
5. [TCS NQT me input kaise lete hain (poori guide)](#format)
    - [Exam ka pattern](#f-exam)
    - [Pehle input pehchano](#f-pick)
    - [Har pattern ka code](#f-code)
    - [Output format](#f-out)
    - [Input ki galtiyan](#f-mistakes)
6. [Kis order me padhein](#plan)
7. [Topic-wise questions](#topic)
    - [Arrays](#t-arr) (44)
    - [Strings](#t-str) (28)
    - [Numbers and Math](#t-num) (53)
    - [Conditions and Simulation](#t-log) (20)
    - [Sorting and Searching](#t-srt) (20)
    - [Greedy and Intervals](#t-grd) (9)
    - [Dynamic Programming](#t-dp) (18)
    - [Graphs](#t-grf) (12)
    - [Trees](#t-tre) (4)
    - [Linked List, Stack and Queue](#t-lst) (5)
    - [Matrix and Grid](#t-mat) (8)
    - [Patterns](#t-pat) (4)
    - [Backtracking](#t-bkt) (3)
    - [Advanced Structures and Geometry](#t-adv) (11)
8. [Paper-wise questions (2024–26)](#paper)
9. [DP guide](#dp)
10. [Question dekh ke pattern pehchano](#pattern)
11. [Constraints se complexity chuno](#limits)
12. [C++ STL cheat sheet](#stl)
13. [Common galtiyan](#mistakes)
14. [Sudhare hue samples](#notes)
15. [Milte-julte LeetCode questions](#similar)
16. [A to Z index](#az)
17. [Ye questions kahan se aaye](#trust)
18. [GitHub par upload (`.commit.sh`)](#github)

<a id="structure"></a>

## 1. Folder structure

```text
TCS_NQT_Cpp/
├── 00_Input_Output_Guide/                    15 programs, har input pattern ka ek
├── 01_Arrays/                                44 questions
├── 02_Strings/                               28 questions
├── 03_Numbers_and_Math/                      53 questions
├── 04_Conditions_and_Simulation/             20 questions
├── 05_Sorting_and_Searching/                 20 questions
├── 06_Greedy_and_Intervals/                  9 questions
├── 07_Dynamic_Programming/                   18 questions
├── 08_Graphs/                                12 questions
├── 09_Trees/                                 4 questions
├── 10_Linked_List_Stack_and_Queue/           5 questions
├── 11_Matrix_and_Grid/                       8 questions
├── 12_Patterns/                              4 questions
├── 13_Backtracking/                          3 questions
├── 14_Advanced_Structures_and_Geometry/      11 questions
├── tests/                                    har question ke input aur sahi output
├── .vscode/                                  VS Code ki run/test setting
├── run_tests.sh                              saare tests chalane ka script
├── .commit.sh                                GitHub par har file ka alag commit
├── .gitignore                                main binary aur .DS_Store ko git se bahar rakhta hai
└── README.md
```

Input guide ki files ka naam `IO_<number>_<Pattern>.cpp` hai, aur unke tests `tests/IO_01/` jaise folders me hain.

File ka naam: `Q_<number>_<Question_Name>.cpp`, jaise `Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp`. Number wahi hai jo PDF me hai, isliye PDF ka Q9 aur yahan ka `Q_9` ek hi question hain. Ek topic folder ke andar numbers lagatar nahi milenge, kyunki PDF me numbering paper ke hisaab se hai.

<a id="file"></a>

## 2. Ek file ke andar kya hai

Har file ka upar wala hissa comment hai, usi me sab samjhaya hai:

| Hissa | Kya milega |
|---|---|
| Topic, Kahan se | Topic, level, aur kis paper ya list se aaya |
| PROBLEM STATEMENT | Question, input, output, constraints |
| Example 1, 2 | Sample input aur output |
| Note | Source me kuch adhoora ya galat tha to wo yahan |
| HINGLISH ME SAMJHO | Idea, steps, aur kis cheez par dhyan dena hai |
| Complexity | Time aur space |
| Code | Poora program |

**DP wali files me isse zyada hai:** DP kyun lagana hai, state, transition, base case, order, answer kahan milega, Example 1 ka poora dry run table, common galtiyan, aur do code: `solveME()` (recursion + memo) aur `solveTab()` (loops). `main()` me `solveTab()` chalta hai. Dono check kiye hue hain.

<a id="run"></a>

## 3. Code kaise chalayein

```bash
cd 07_Dynamic_Programming
g++ -std=c++17 Q_190_0_1_Knapsack.cpp -o main
./main
```

**Bana hua input dena ho:**

```bash
./main < ../tests/Q_190/1.in
```

- `-std=c++17` zaroori hai, kai files me `auto [a, b]` use hua hai.
- Jo program input khatam hone tak padhte hain, unme input ke baad Enter aur phir **Ctrl + D** dabao. Jaise [Doctor's Daily Income](<04_Conditions_and_Simulation/Q_85_Doctors_Daily_Income.cpp>) aur [Reverse Words](<02_Strings/Q_122_Reverse_Words_in_a_Sentence.cpp>).
- Program atak gaya lage to wo shayad input ka wait kar raha hai. Band karne ke liye **Ctrl + C**.

<a id="test"></a>

## 4. Tests kaise chalayein

```bash
bash run_tests.sh 9      # sirf Q_9 ke tests
bash run_tests.sh IO_5   # input guide ka IO_05
bash run_tests.sh        # saare questions, kuch minute lagenge
```

`tests/Q_9/1.in` input hai aur `tests/Q_9/1.out` uska sahi output. Apna code likh ke check karna ho to usi `.cpp` me apna code daalo aur test chala do.

- Checker extra space aur newline ignore karta hai. Asli exam me ho sakta hai ignore na kare, isliye format sample jaisa hi rakhna.
- In questions me ek se zyada sahi answer hote hain, tumhara alag valid answer bhi FAIL dikh sakta hai: [Course Order (Topological Sort)](<08_Graphs/Q_202_Course_Order_Topological_Sort.cpp>), [2-SAT](<08_Graphs/Q_208_2_SAT.cpp>), [Alien Dictionary](<08_Graphs/Q_205_Alien_Dictionary.cpp>), [Rearrange: Not Original, Not Reverse](<01_Arrays/Q_28_Rearrange_Not_Original_Not_Reverse.cpp>).

<a id="format"></a>

## 5. TCS NQT me input kaise lete hain (poori guide)

LeetCode me function milta hai aur input khud aa jata hai. **TCS NQT me aisa nahi hota.** Wahan program ko input khud `cin` (stdin) se padhna hai aur answer `cout` (stdout) par print karna hai. Aadhe log logic sahi hone ke baad bhi isi jagah marks gawate hain. Is section ka har pattern [`00_Input_Output_Guide/`](00_Input_Output_Guide/) me ek chalne wale program ke roop me hai, test ke saath.

<a id="f-exam"></a>

### 5.1 Exam ka pattern (TCS iON)

2026 ke candidates ke hisaab se:

- 2 coding questions, 90 minutes. Pehle ko 25 ya 35 minute, doosre ko lagbhag 55.
- Har question me 7 test cases: 2 dikhte hain, 5 chhupe hote hain. Kuch pass hone par bhi marks milte hain.
- Editor khali hota hai. Headers, `main()`, input, output sab khud likhna hai. Shuru karne ke liye [IO_00 Exam Template](<00_Input_Output_Guide/IO_00_Exam_Template.cpp>) yaad kar lo.
- Function se return karna kaafi nahi, answer **print** karna padta hai.
- "Enter N:" jaisa koi prompt print mat karo. Judge pura output character-by-character milata hai, ek extra word aur saare test fail.
- Compiler GCC hota hai, isliye wahan `#include <bits/stdc++.h>` chal jata hai. Is repo ki Medium/Hard files bhi `bits/stdc++.h` use karti hain. Easy files me alag-alag headers hain, dono chalte hain.
- Custom input box me apna input daal ke "Compile and Run" se pehle khud check kar sakte ho. Submit se pehle ek baar zaroor karo.

<a id="f-pick"></a>

### 5.2 Pehle input pehchano

Question ka "Input Format" aur sample input dekh ke neeche wali table me se apna case dhoondo:

| Sample input aisa dikhe | Matlab | Pattern |
|---|---|---|
| `5` phir `3 1 4 1 5` | Ginti di hai | [IO_02](<00_Input_Output_Guide/IO_02_N_Then_N_Elements.cpp>) |
| `3 1 4 1 5` aur bas | Ginti nahi, aage kuch nahi | [IO_04](<00_Input_Output_Guide/IO_04_Read_Until_End_Of_Input.cpp>) |
| `3 1 4 1 5` phir agli line me `10` | Ginti nahi, par aage aur input hai | [IO_03](<00_Input_Output_Guide/IO_03_Numbers_On_One_Line_No_Count.cpp>) |
| `Rahul Kumar Sharma` | Poori line, space ke saath | [IO_05](<00_Input_Output_Guide/IO_05_Full_Line_With_Spaces.cpp>) |
| `1,2,0,3,-2` | Comma se alag | [IO_06](<00_Input_Output_Guide/IO_06_Comma_Separated_Values.cpp>) |
| `[1, 2, 3]` ya `[[1,2],[3,4]]` | Bracket wala array | [IO_07](<00_Input_Output_Guide/IO_07_Bracket_Array_Format.cpp>) |
| `3` phir teen alag blocks | T test cases | [IO_08](<00_Input_Output_Guide/IO_08_T_Test_Cases.cpp>) |
| `2 3` phir 2 lines me 3-3 numbers, ya `#..#` | Matrix / grid | [IO_09](<00_Input_Output_Guide/IO_09_Matrix_and_Char_Grid.cpp>) |
| `Rahul,21,88.5` | Ek line me alag type ke fields | [IO_10](<00_Input_Output_Guide/IO_10_Records_With_Mixed_Types.cpp>) |
| "Invalid input par `Invalid Input` print karo" | Validation | [IO_11](<00_Input_Output_Guide/IO_11_Invalid_Input_Check.cpp>) |
| `4 4` phir `1 2 5` jaisi lines | Graph ke edges | [IO_13](<00_Input_Output_Guide/IO_13_Graph_Edges_Input.cpp>) |
| 20+ digit ka number | long long me nahi aayega | [IO_14](<00_Input_Output_Guide/IO_14_Big_Numbers_As_String.cpp>) |
| `25`, `3.75`, `A`, `hello` | Seedhi values | [IO_01](<00_Input_Output_Guide/IO_01_Single_Values.cpp>) |

**Yaad rakho:** `cin >> x` space, tab aur newline sabko ek jaisa skip karta hai. Isliye "har number nayi line me" aur "sab ek line me" dono ke liye code same hai. Line ka matlab tabhi hai jab ginti na di ho ya line me space wala text ho; tab `getline` chahiye.

<a id="f-code"></a>

### 5.3 Har pattern ka code

**1. Seedhi values** ([IO_01](<00_Input_Output_Guide/IO_01_Single_Values.cpp>))

```cpp
int a; long long b; double c; char d; string word;
cin >> a >> b >> c >> d >> word;   // word sirf space tak padhta hai
```

**2. N, phir N numbers** ([IO_02](<00_Input_Output_Guide/IO_02_N_Then_N_Elements.cpp>)) — sabse common

```cpp
int n;
cin >> n;
vector<int> a(n);
for (int &x : a) {                  // & zaroori hai
    cin >> x;
}
```

**3. Ek line me numbers, ginti nahi, aage aur input hai** ([IO_03](<00_Input_Output_Guide/IO_03_Numbers_On_One_Line_No_Count.cpp>))

```cpp
string line;
getline(cin, line);
stringstream ss(line);              // #include <sstream>
vector<int> a;
for (int x; ss >> x;) {
    a.push_back(x);
}
int k; cin >> k;                    // agli line normal tarike se
```

**4. Input khatam hone tak / -1 par ruko** ([IO_04](<00_Input_Output_Guide/IO_04_Read_Until_End_Of_Input.cpp>))

```cpp
vector<int> a;
for (int x; cin >> x;) {
    if (x == -1) {                  // sirf tab jab question sentinel bole
        break;
    }
    a.push_back(x);
}
// line by line: while (getline(cin, line)) { ... }
```

Terminal me khud chala rahe ho to input ke baad **Enter, phir Ctrl + D**.

**5. Poori line (space ke saath), aur `cin` ke baad `getline`** ([IO_05](<00_Input_Output_Guide/IO_05_Full_Line_With_Spaces.cpp>))

```cpp
int n;
cin >> n;
cin.ignore(numeric_limits<streamsize>::max(), '\n');   // #include <limits>
string name;
getline(cin, name);
if (!name.empty() && name.back() == '\r') {   // Windows wala \r
    name.pop_back();
}
// chhota tarika: getline(cin >> ws, name);
```

`cin >> n` ke baad `'\n'` wahi reh jata hai. `ignore` na lagaya to `getline` ko khali line milegi.

**6. Comma se alag `1,2,3`** ([IO_06](<00_Input_Output_Guide/IO_06_Comma_Separated_Values.cpp>))

```cpp
string line;
getline(cin, line);
replace(line.begin(), line.end(), ',', ' ');   // #include <algorithm>
stringstream ss(line);
for (int x; ss >> x;) {
    a.push_back(x);
}

// ya token se:
// while (getline(ss, token, ',')) {
//     a.push_back(stoi(token));
// }
```

`;`, `|` ya `-` se alag ho to bhi yahi trick.

**7. Bracket wala array `[1, 2, 3]`** ([IO_07](<00_Input_Output_Guide/IO_07_Bracket_Array_Format.cpp>))

```cpp
string line;
getline(cin, line);
for (char &c : line) {
    if (!isdigit(c) && c != '-') {             // [ ] , sab space ban gaye
        c = ' ';
    }
}
stringstream ss(line);
for (int x; ss >> x;) {
    a.push_back(x);
}
```

`[[1,2],[3,4]]` par bhi yahi chalega, phir numbers ko do-do me baant lo.

**8. T test cases** ([IO_08](<00_Input_Output_Guide/IO_08_T_Test_Cases.cpp>))

```cpp
int t;
cin >> t;
while (t--) {
    int n; cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    long long sum = 0;              // har case ke andar naya, bahar nahi
    ...
    cout << answer << "\n";
}
```

**9. Matrix aur character grid** ([IO_09](<00_Input_Output_Guide/IO_09_Matrix_and_Char_Grid.cpp>))

```cpp
int r, c;
cin >> r >> c;
vector<vector<int>> g(r, vector<int>(c));
for (auto &row : g) {
    for (int &x : row) {
        cin >> x;
    }
}

vector<string> grid(r);             // #..# jaisi lines, bina space
for (auto &s : grid) {              // grid[i][j] se cell
    cin >> s;
}
```

**10. Records: `Naam,Umar,Marks`** ([IO_10](<00_Input_Output_Guide/IO_10_Records_With_Mixed_Types.cpp>))

```cpp
getline(cin, line);
stringstream ss(line);
string name, age, marks;
getline(ss, name, ',');
getline(ss, age, ',');
getline(ss, marks, ',');
int ag = stoi(age);  double mk = stod(marks);

// naam ek word ka aur space se alag ho to bas: cin >> name >> ag >> mk;
```

**11. Galat input pakadna** ([IO_11](<00_Input_Output_Guide/IO_11_Invalid_Input_Check.cpp>))

```cpp
string s;
cin >> s;
bool ok = !s.empty() && s.size() <= 18;
for (char c : s) {
    if (!isdigit(c)) {                          // '-' ya '.' aaya to galat
        ok = false;
    }
}
if (!ok || stoll(s) <= 0) {
    cout << "Invalid Input";
    return 0;
}
long long n = stoll(s);
```

`int` me `cin >> n` aur input `3.5` ho to wo chupchap `3` le leta hai. Isliye validation wale question me hamesha string me padho.

**12. Graph ke edges** ([IO_13](<00_Input_Output_Guide/IO_13_Graph_Edges_Input.cpp>))

```cpp
int n, m;
cin >> n >> m;
unordered_map<int, list<pair<int,int>>> adj_List;   // adj_List[u] = {(v, w)}
for (int i = 0; i < m; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    adj_List[u].push_back({v, w});
    adj_List[v].push_back({u, w});          // directed ho to ye line hatao
}
// unweighted: unordered_map<int, list<int>> adj_List;  aur push_back(v)
```

**13. Bahut bada number** ([IO_14](<00_Input_Output_Guide/IO_14_Big_Numbers_As_String.cpp>))

```cpp
string s;
cin >> s;
int r = 0;
for (char c : s) {
    r = (r * 10 + (c - '0')) % k;                // remainder bina overflow
}
```

**14. Bada input (10^5+), fast I/O**

```cpp
ios::sync_with_stdio(false);
cin.tie(nullptr);
// iske baad printf/scanf aur cin/cout ko mix mat karna
```

<a id="f-out"></a>

### 5.4 Output format ([IO_12](<00_Input_Output_Guide/IO_12_Output_Formatting.cpp>))

| Chahiye | Code |
|---|---|
| 2 decimal | `printf("%.2f\n", x);` ya `cout << fixed << setprecision(2) << x;` |
| Average | `(double)sum / n` — dono int rahe to `18.33` ki jagah `18` |
| Space se alag, last me space nahi | `for (i) { if (i) { cout << " "; } cout << a[i]; }` |
| Comma se alag | Upar wala, `" "` ki jagah `","` |
| Har answer nayi line | `cout << x << "\n";` |
| Yes/No | `cout << (ok ? "Yes" : "No");` — case sample jaisa |
| Round, upar, neeche | `round(x)`, `ceil(x)`, `floor(x)` (`<cmath>`) |

`fixed` bhoole to `setprecision(2)` total 2 digit dikhata hai (`18.333` → `18`). `Error`, `ERROR` aur `error` teeno alag hain, sample se copy karo.

<a id="f-mistakes"></a>

### 5.5 Input ki galtiyan

| Galti | Kya hota hai | Sahi |
|---|---|---|
| `cin >> n;` ke baad seedha `getline` | Khali line milti hai | Beech me `cin.ignore(...)` ya `getline(cin >> ws, s)` |
| `cin >> s` se naam padhna | Sirf pehla word aata hai | `getline(cin, s)` |
| `cin >> x` se `1,2,3` padhna | Pehle comma par atak jata hai | [IO_06](<00_Input_Output_Guide/IO_06_Comma_Separated_Values.cpp>) |
| Ginti nahi di, `while (cin >> x)` aur aage K bhi hai | K bhi array me chala jata hai | Pehle line `getline` se ([IO_03](<00_Input_Output_Guide/IO_03_Numbers_On_One_Line_No_Count.cpp>)) |
| `for (int x : a) { cin >> x; }` | Array khali reh jata hai | `int &x` |
| T test case me variable bahar | Pichle case ki value aage | Loop ke andar banao |
| "Enter number:" print kiya | Saare test fail | Koi prompt nahi |
| `cin >> int` aur input `3.5` / `abc` | Error nahi pakda jata | String me padho ([IO_11](<00_Input_Output_Guide/IO_11_Invalid_Input_Check.cpp>)) |
| Line ke end me `\r` | String compare / length galat | `if (s.back() == '\r') { s.pop_back(); }` |
| `int` me 10^10 | Overflow, ajeeb answer | `long long` |
| fast I/O ke saath `printf` + `cout` | Output ka order ulta-pulta | Ek hi use karo |

**Practice:** har IO file kholo, sample input chala ke dekho, phir input thoda badal ke (khali line, extra space, negative number) dekho ki code tootta to nahi. `bash run_tests.sh IO_6` se test bhi chala sakte ho.

<a id="plan"></a>

## 6. Kis order me padhein

| Step | Kya karna hai | Kahan se |
|---|---|---|
| 0 | Input/Output ke 15 pattern, ek din me ho jayega | [Input guide](#format), [`00_Input_Output_Guide/`](00_Input_Output_Guide/) |
| 1 | 2026 ke dated questions, sabse zaroori | [Paper-wise index](#paper) |
| 2 | Slab, formula aur error wale easy questions | [Q_12](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>), [Q_10](<04_Conditions_and_Simulation/Q_10_Discount_Calculator.cpp>), [Q_5](<04_Conditions_and_Simulation/Q_5_Gym_Membership_Cost.cpp>), [Q_22](<03_Numbers_and_Math/Q_22_Travel_Time_From_Distance_and_Speed.cpp>) |
| 3 | Sorting haath se likhna | [Q_8](<05_Sorting_and_Searching/Q_8_Sort_Pairs_Using_Selection_Sort.cpp>), [Q_33](<05_Sorting_and_Searching/Q_33_Selection_Sort_Stopped_After_P_Passes.cpp>), [Q_172](<05_Sorting_and_Searching/Q_172_Insertion_Sort.cpp>), [Q_32](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>) |
| 4 | Array patterns | [Q_23](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>), [Q_16](<01_Arrays/Q_16_Maximum_Product_Subarray.cpp>), [Q_24](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>), [Q_46](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>), [Q_216](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>) |
| 5 | Greedy | [Q_13](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>), [Q_35](<06_Greedy_and_Intervals/Q_35_EV_Charging_Cost_Optimisation.cpp>), [Q_99](<06_Greedy_and_Intervals/Q_99_Collecting_Candies.cpp>) |
| 6 | DP, neeche diye order me | [DP guide](#dp) |
| 7 | Graph: BFS, Dijkstra, MST | [Q_198](<08_Graphs/Q_198_BFS_From_Department_1.cpp>), [Q_200](<08_Graphs/Q_200_Ambulance_Shortest_Path.cpp>), [Q_204](<08_Graphs/Q_204_Minimum_Spanning_Tree_Cost.cpp>), [Q_9](<08_Graphs/Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp>) |
| 8 | 2024 ke papers | [Paper-wise index](#paper) |
| 9 | Baaki topic bank, time ho to | [Topic-wise index](#topic) |

`14_Advanced_Structures_and_Geometry` aur Hard graph questions kisi bhi dated paper me nahi mile. Unhe sabse last me rakho.

**Har question ke liye:** pehle sirf statement padho aur 20–25 minute khud try karo, phir Hinglish explanation, phir code. Agle din bina dekhe dobara likho.

<a id="topic"></a>

## 7. Topic-wise questions

<a id="t-arr"></a>

### Arrays (44)

Folder: `01_Arrays` | Easy 27, Medium 17

**Kab pehchano:** Lagatar elements, pairs, frequency ya ek-do pass me ho jane wale sawaal.

**Kya kaam aata hai:** Running min/max, prefix sum + map, sliding window, two pointers, XOR.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_15 | [Minimum Array Rotations](<01_Arrays/Q_15_Minimum_Array_Rotations.cpp>) | Easy | Time O(N²) | 26 Mar 2026, Shifts 1 and 2 |
| Q_18 | [Odd Ticket Prices](<01_Arrays/Q_18_Odd_Ticket_Prices.cpp>) | Easy | Time O(N) | 26 Mar 2026, and posted 1 Apr 2026 |
| Q_20 | [Laptops With Enough Battery](<01_Arrays/Q_20_Laptops_With_Enough_Battery.cpp>) | Easy | Time O(N) | 1 Apr 2026 |
| Q_24 | [Coin Pair Indices (Two Sum)](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>) | Easy | Time O(N) on average | 5 June 2026 |
| Q_31 | [Count Smaller Elements to the Left](<01_Arrays/Q_31_Count_Smaller_Elements_to_the_Left.cpp>) | Easy | Time O(N log N) | 9 Aug 2026, Shift 1 |
| Q_36 | [Count Positive, Negative and Zero](<01_Arrays/Q_36_Count_Positive_Negative_and_Zero.cpp>) | Easy | Time O(N) | 2026, Shift 1 (no date given) |
| Q_39 | [Second Maximum Element](<01_Arrays/Q_39_Second_Maximum_Element.cpp>) | Easy | Time O(N) | 2026, Shift 2 (no date given) |
| Q_53 | [Pairs of Shoes](<01_Arrays/Q_53_Pairs_of_Shoes.cpp>) | Easy | Time O(N log N) | 3 May 2024 |
| Q_56 | [Maximum Difference, Smaller Before Larger](<01_Arrays/Q_56_Maximum_Difference_Smaller_Before_Larger.cpp>) | Easy | Time O(N) | 3 May 2024 |
| Q_61 | [Push Empty Packets to the End](<01_Arrays/Q_61_Push_Empty_Packets_to_the_End.cpp>) | Easy | Time O(N), Space O(1) | September Day 1, Slot 1 |
| Q_65 | [Elements Greater Than All Before Them](<01_Arrays/Q_65_Elements_Greater_Than_All_Before_Them.cpp>) | Easy | Time O(N), Space O(1) | Day 2, Slot 1 |
| Q_70 | [Odd-Even Vehicle Fine](<01_Arrays/Q_70_Odd_Even_Vehicle_Fine.cpp>) | Easy | Time O(N) | Day 4, Slot 1 |
| Q_73 | [Make Array Beautiful](<01_Arrays/Q_73_Make_Array_Beautiful.cpp>) | Easy | Time O(N) | September 2023, Day 1, Slot 1 |
| Q_75 | [Guests on the Cruise](<01_Arrays/Q_75_Guests_on_the_Cruise.cpp>) | Easy | Time O(T) | Day 2, Slot 1 |
| Q_76 | [Odd Balloon Colour](<01_Arrays/Q_76_Odd_Balloon_Colour.cpp>) | Easy | Time O(N) | Day 2, Slot 1 |
| Q_90 | [Verbal Kho-Kho](<01_Arrays/Q_90_Verbal_Kho_Kho.cpp>) | Easy | Time O(N) | PrepInsta advanced set (no date) |
| Q_102 | [Stock Profit, One Buy and One Sell](<01_Arrays/Q_102_Stock_Profit_One_Buy_and_One_Sell.cpp>) | Easy | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_103 | [Odd-Occurring Element](<01_Arrays/Q_103_Odd_Occurring_Element.cpp>) | Easy | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_104 | [Reverse an Array](<01_Arrays/Q_104_Reverse_an_Array.cpp>) | Easy | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_105 | [Remove Duplicates, Keep Order](<01_Arrays/Q_105_Remove_Duplicates_Keep_Order.cpp>) | Easy | Time O(N) average | Campusmonk 60-question list |
| Q_106 | [Frequency of Each Element](<01_Arrays/Q_106_Frequency_of_Each_Element.cpp>) | Easy | Time O(N) average | Campusmonk 60-question list |
| Q_107 | [Missing Number From 1 to N](<01_Arrays/Q_107_Missing_Number_From_1_to_N.cpp>) | Easy | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_108 | [Rotate Array, First Element Fixed](<01_Arrays/Q_108_Rotate_Array_First_Element_Fixed.cpp>) | Easy | Time O(N) | Campusmonk Q3, Ninja |
| Q_109 | [Product of Non-Zero Elements](<01_Arrays/Q_109_Product_of_Non_Zero_Elements.cpp>) | Easy | Time O(N) | Campusmonk Q11, Ninja |
| Q_110 | [Unique Departure Times](<01_Arrays/Q_110_Unique_Departure_Times.cpp>) | Easy | Time O(N log N) | Campusmonk Q13, Ninja |
| Q_111 | [Odd-Even Separator](<01_Arrays/Q_111_Odd_Even_Separator.cpp>) | Easy | Time O(N) | Campusmonk Q14, Ninja |
| Q_112 | [Items Above Average](<01_Arrays/Q_112_Items_Above_Average.cpp>) | Easy | Time O(N) | Campusmonk Q18, Ninja |
| Q_4 | [Maximum Profit Subarray Within a Budget](<01_Arrays/Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp>) | Medium | Time O(N) | 12 Jan 2026, TCS TAG test |
| Q_7 | [Transaction Monitoring System](<01_Arrays/Q_7_Transaction_Monitoring_System.cpp>) | Medium | Time O(N log N), space O(N) | 20 Mar 2026, Shift 1 |
| Q_16 | [Maximum Product Subarray](<01_Arrays/Q_16_Maximum_Product_Subarray.cpp>) | Medium | Time O(N) | 26 Mar 2026, Shifts 1 and 2 |
| Q_23 | [Maximum Subarray Sum (Kadane)](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>) | Medium | Time O(N) | 3 Apr 2026 (also May and Aug 2024) |
| Q_28 | [Rearrange: Not Original, Not Reverse](<01_Arrays/Q_28_Rearrange_Not_Original_Not_Reverse.cpp>) | Medium | At most 3 arrangements are tried after sorting | Posted 11 June 2026 |
| Q_44 | [Maximum Sum of a Window of Size K](<01_Arrays/Q_44_Maximum_Sum_of_a_Window_of_Size_K.cpp>) | Medium | Time O(n) | Candidate-reported (no date) |
| Q_46 | [Count Subarrays With a Target Sum](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>) | Medium | Time O(N) average | 26 Apr 2024 |
| Q_51 | [Distinct Bitwise ORs of Subarrays](<01_Arrays/Q_51_Distinct_Bitwise_ORs_of_Subarrays.cpp>) | Medium | Time O(N · 30 · log) | 29 Apr 2024 |
| Q_54 | [Maximum Efficiency of Three Employees](<01_Arrays/Q_54_Maximum_Efficiency_of_Three_Employees.cpp>) | Medium | Time O(N log N) | 3 May 2024 |
| Q_91 | [Horse Betting](<01_Arrays/Q_91_Horse_Betting.cpp>) | Medium | Time O(N) | PrepInsta advanced set (no date) |
| Q_92 | [Golden House](<01_Arrays/Q_92_Golden_House.cpp>) | Medium | Time O(N) average | PrepInsta advanced set (no date) |
| Q_97 | [Rock Samples in Ranges](<01_Arrays/Q_97_Rock_Samples_in_Ranges.cpp>) | Medium | Time O(S + R + 1000) | PrepInsta advanced set (no date) |
| Q_113 | [All Pairs With a Given Sum](<01_Arrays/Q_113_All_Pairs_With_a_Given_Sum.cpp>) | Medium | Time O(N log N) | Campusmonk 60-question list |
| Q_114 | [Rotate Array Right by K](<01_Arrays/Q_114_Rotate_Array_Right_by_K.cpp>) | Medium | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_115 | [Find the Duplicate Number](<01_Arrays/Q_115_Find_the_Duplicate_Number.cpp>) | Medium | Time O(N), Space O(1) | Campusmonk 60-question list |
| Q_116 | [Longest Consecutive Sequence](<01_Arrays/Q_116_Longest_Consecutive_Sequence.cpp>) | Medium | Time O(N) average | Campusmonk 60-question list |
| Q_117 | [Subarrays With Product Below K](<01_Arrays/Q_117_Subarrays_With_Product_Below_K.cpp>) | Medium | Time O(N) | Campusmonk Q65, Digital |

[Upar jao](#index)

<a id="t-str"></a>

### Strings (28)

Folder: `02_Strings` | Easy 18, Medium 5, Hard 5

**Kab pehchano:** Letters ginna, palindrome, anagram, pattern dhoondna, text badalna.

**Kya kaam aata hai:** 256 size ka count array, two pointers, sliding window, hashing, KMP.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_17 | [Product of Comma-Separated Numbers](<02_Strings/Q_17_Product_of_Comma_Separated_Numbers.cpp>) | Easy | Time O(N) | 26 Mar 2026, Shifts 1 and 2 |
| Q_40 | [Palindrome String](<02_Strings/Q_40_Palindrome_String.cpp>) | Easy | Time O(N) | 2026, Shift 2 (no date given) |
| Q_59 | [Longest Common Prefix](<02_Strings/Q_59_Longest_Common_Prefix.cpp>) | Easy | Time O(total letters) | 8 May 2024, Shift 2 |
| Q_67 | [Aqua Curtains in the Labelled Box](<02_Strings/Q_67_Aqua_Curtains_in_the_Labelled_Box.cpp>) | Easy | Time O(N) | Day 3, Slot 2 |
| Q_72 | [Balance Stars and Hashes](<02_Strings/Q_72_Balance_Stars_and_Hashes.cpp>) | Easy | Time O(length) | September 2023, Day 1, Slot 1 |
| Q_89 | [Three Words With a Twist](<02_Strings/Q_89_Three_Words_With_a_Twist.cpp>) | Easy | Time O(length) | PrepInsta TCS list (no date) |
| Q_118 | [File Name Validation](<02_Strings/Q_118_File_Name_Validation.cpp>) | Easy | Time O(length) | Campusmonk 60-question list |
| Q_119 | [Anagram Check](<02_Strings/Q_119_Anagram_Check.cpp>) | Easy | Time O(length) | Campusmonk 60-question list |
| Q_120 | [Count Vowels and Consonants](<02_Strings/Q_120_Count_Vowels_and_Consonants.cpp>) | Easy | Time O(length) | Campusmonk 60-question list |
| Q_121 | [First Non-Repeating Character](<02_Strings/Q_121_First_Non_Repeating_Character.cpp>) | Easy | Time O(length) | Campusmonk 60-question list |
| Q_122 | [Reverse Words in a Sentence](<02_Strings/Q_122_Reverse_Words_in_a_Sentence.cpp>) | Easy | Time O(length) | Campusmonk 60-question list |
| Q_123 | [Watermark Occurrences](<02_Strings/Q_123_Watermark_Occurrences.cpp>) | Easy | Time O(\|D\| + \|W\|) | Campusmonk Q5, Ninja |
| Q_124 | [Caesar Cipher](<02_Strings/Q_124_Caesar_Cipher.cpp>) | Easy | Time O(length) | Campusmonk Q10, Ninja |
| Q_125 | [Most Frequent Character](<02_Strings/Q_125_Most_Frequent_Character.cpp>) | Easy | Time O(length) | Campusmonk Q16, Ninja |
| Q_126 | [Remove Duplicate Characters](<02_Strings/Q_126_Remove_Duplicate_Characters.cpp>) | Easy | Time O(length) | Campusmonk Q21, Ninja |
| Q_127 | [String Compression](<02_Strings/Q_127_String_Compression.cpp>) | Easy | Time O(length) | Campusmonk Q25, Ninja |
| Q_128 | [String Rotation Check](<02_Strings/Q_128_String_Rotation_Check.cpp>) | Easy | Time O(length) average | Campusmonk Q32, Ninja |
| Q_129 | [Capital Letters Counter](<02_Strings/Q_129_Capital_Letters_Counter.cpp>) | Easy | Time O(length) | Campusmonk Q33, Ninja |
| Q_80 | [Custom Caesar Cipher With Digits](<02_Strings/Q_80_Custom_Caesar_Cipher_With_Digits.cpp>) | Medium | Time O(length) | PrepInsta TCS list (no date) |
| Q_130 | [Radiant Gemstones](<02_Strings/Q_130_Radiant_Gemstones.cpp>) | Medium | Time O(total letters) | Campusmonk 60-question list |
| Q_131 | [Longest Substring Without Repeating Characters](<02_Strings/Q_131_Longest_Substring_Without_Repeating_Characters.cpp>) | Medium | Time O(length) | Campusmonk 60-question list |
| Q_132 | [Longest Palindromic Substring](<02_Strings/Q_132_Longest_Palindromic_Substring.cpp>) | Medium | Time O(N²), Space O(1) | TCS on-campus interview, 2026 batch |
| Q_133 | [Group Anagrams](<02_Strings/Q_133_Group_Anagrams.cpp>) | Medium | Time O(N·L log L) | Campusmonk Q50, Digital |
| Q_94 | [Convert a String by Smallest Letters](<02_Strings/Q_94_Convert_a_String_by_Smallest_Letters.cpp>) | Hard | Time O(N) | PrepInsta advanced set (no date) |
| Q_134 | [Common Substring by Rolling Hash](<02_Strings/Q_134_Common_Substring_by_Rolling_Hash.cpp>) | Hard | Time O(\|A\| + \|B\|) average | Campusmonk Q75, Prime |
| Q_135 | [Burrows-Wheeler Transform](<02_Strings/Q_135_Burrows_Wheeler_Transform.cpp>) | Hard | Time O(N² log N), N ≤ 1000 | Campusmonk Q77, Prime |
| Q_136 | [Minimum Window Substring](<02_Strings/Q_136_Minimum_Window_Substring.cpp>) | Hard | Time O(\|S\| + \|T\|) | Campusmonk Q86, Prime |
| Q_137 | [Suffix Array](<02_Strings/Q_137_Suffix_Array.cpp>) | Hard | Time O(N log² N) | Campusmonk Q89, Prime |

[Upar jao](#index)

<a id="t-num"></a>

### Numbers and Math (53)

Folder: `03_Numbers_and_Math` | Easy 43, Medium 7, Hard 3

**Kab pehchano:** Digits, primes, GCD, series, base conversion, formula.

**Kya kaam aata hai:** % 10 aur / 10, √N tak loop, sieve, fast power, LCM of cycles.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_3 | [Prime Factors in Ascending Order](<03_Numbers_and_Math/Q_3_Prime_Factors_in_Ascending_Order.cpp>) | Easy | Time O(√n) | 12 Jan 2026, TCS TAG test |
| Q_22 | [Travel Time From Distance and Speed](<03_Numbers_and_Math/Q_22_Travel_Time_From_Distance_and_Speed.cpp>) | Easy | Time O(1) | 3 Apr 2026 (also Oct 2024) |
| Q_29 | [Integer to Roman, Extended Range](<03_Numbers_and_Math/Q_29_Integer_to_Roman_Extended_Range.cpp>) | Easy | Time O(length of output) | 7 July 2026, Shift 2 |
| Q_38 | [Reverse the Digits of a Number](<03_Numbers_and_Math/Q_38_Reverse_the_Digits_of_a_Number.cpp>) | Easy | Time O(digits) | 2026, Shift 2 (no date given) |
| Q_43 | [LCM of Two Numbers](<03_Numbers_and_Math/Q_43_LCM_of_Two_Numbers.cpp>) | Easy | Time O(log min(a, b)) | Candidate-reported (no date) |
| Q_47 | [Sum of Cubes in a Range](<03_Numbers_and_Math/Q_47_Sum_of_Cubes_in_a_Range.cpp>) | Easy | Time O(M - N) | 26 Apr 2024 |
| Q_49 | [Sum of a Multiplication Table](<03_Numbers_and_Math/Q_49_Sum_of_a_Multiplication_Table.cpp>) | Easy | Time O(1) | 29 Apr 2024 |
| Q_50 | [Sum of the First N Fibonacci Numbers](<03_Numbers_and_Math/Q_50_Sum_of_the_First_N_Fibonacci_Numbers.cpp>) | Easy | Time O(N) | 29 Apr 2024 |
| Q_55 | [Divisible by 9](<03_Numbers_and_Math/Q_55_Divisible_by_9.cpp>) | Easy | Time O(1) | 3 May 2024 |
| Q_60 | [Binary to Decimal](<03_Numbers_and_Math/Q_60_Binary_to_Decimal.cpp>) | Easy | Time O(length) | 8 May 2024, Shift 2 |
| Q_62 | [Toggle All Bits](<03_Numbers_and_Math/Q_62_Toggle_All_Bits.cpp>) | Easy | Time O(log N) | September Day 1, Slot 1 |
| Q_63 | [Count the Sundays](<03_Numbers_and_Math/Q_63_Count_the_Sundays.cpp>) | Easy | Time O(1) | Day 1, Slot 2 |
| Q_66 | [Price From Product of Digits](<03_Numbers_and_Math/Q_66_Price_From_Product_of_Digits.cpp>) | Easy | Time O(digits) | Day 2, Slot 1 |
| Q_68 | [Round Table Seating](<03_Numbers_and_Math/Q_68_Round_Table_Seating.cpp>) | Easy | Time O(N²) digits ke hisaab se | Day 3, Slot 2 |
| Q_69 | [Repeated Digit Sum](<03_Numbers_and_Math/Q_69_Repeated_Digit_Sum.cpp>) | Easy | Time O(digits) | Day 4, Slot 1 |
| Q_71 | [Two-Wheelers and Four-Wheelers](<03_Numbers_and_Math/Q_71_Two_Wheelers_and_Four_Wheelers.cpp>) | Easy | Time O(1) | September 2023, Day 1, Slot 1 |
| Q_81 | [Painting Cost Estimate](<03_Numbers_and_Math/Q_81_Painting_Cost_Estimate.cpp>) | Easy | Time O(walls) | PrepInsta TCS list (no date) |
| Q_86 | [Mixed Series of 7s and 6s](<03_Numbers_and_Math/Q_86_Mixed_Series_of_7s_and_6s.cpp>) | Easy | Time O(1) | PrepInsta TCS list (no date) |
| Q_87 | [Mixed Series of Powers of 2 and 3](<03_Numbers_and_Math/Q_87_Mixed_Series_of_Powers_of_2_and_3.cpp>) | Easy | Time O(N) | PrepInsta TCS list (no date) |
| Q_88 | [Mixed Series of Evens and Halves](<03_Numbers_and_Math/Q_88_Mixed_Series_of_Evens_and_Halves.cpp>) | Easy | Time O(1) | PrepInsta TCS list (no date) |
| Q_138 | [Handshake Count](<03_Numbers_and_Math/Q_138_Handshake_Count.cpp>) | Easy | Time O(T) | Campusmonk 60-question list |
| Q_139 | [College Timetable](<03_Numbers_and_Math/Q_139_College_Timetable.cpp>) | Easy | Time O(N) | Campusmonk 60-question list |
| Q_140 | [Prime Check](<03_Numbers_and_Math/Q_140_Prime_Check.cpp>) | Easy | Time O(√N) | Campusmonk 60-question list |
| Q_141 | [GCD and LCM](<03_Numbers_and_Math/Q_141_GCD_and_LCM.cpp>) | Easy | Time O(log min(A, B)) | Campusmonk 60-question list |
| Q_142 | [Armstrong Number](<03_Numbers_and_Math/Q_142_Armstrong_Number.cpp>) | Easy | Time O(digits²) | Campusmonk 60-question list |
| Q_143 | [First N Fibonacci Terms](<03_Numbers_and_Math/Q_143_First_N_Fibonacci_Terms.cpp>) | Easy | Time O(N) | Campusmonk 60-question list |
| Q_144 | [Perfect Number](<03_Numbers_and_Math/Q_144_Perfect_Number.cpp>) | Easy | Time O(√N) | Campusmonk 60-question list |
| Q_145 | [Decimal to Binary, Octal and Hex](<03_Numbers_and_Math/Q_145_Decimal_to_Binary_Octal_and_Hex.cpp>) | Easy | Time O(log N) | Campusmonk 60-question list |
| Q_146 | [Fast Power](<03_Numbers_and_Math/Q_146_Fast_Power.cpp>) | Easy | Time O(log E) | Campusmonk 60-question list |
| Q_147 | [Digital Root](<03_Numbers_and_Math/Q_147_Digital_Root.cpp>) | Easy | Time O(digits) | Campusmonk 60-question list |
| Q_148 | [Octal to Decimal](<03_Numbers_and_Math/Q_148_Octal_to_Decimal.cpp>) | Easy | Time O(length) | Campusmonk Q4, Ninja |
| Q_149 | [Mixed Factorial Series](<03_Numbers_and_Math/Q_149_Mixed_Factorial_Series.cpp>) | Easy | Time O(N) | Campusmonk Q7, Ninja |
| Q_150 | [Reversed Number Divisibility](<03_Numbers_and_Math/Q_150_Reversed_Number_Divisibility.cpp>) | Easy | Time O(digits) | Campusmonk Q8, Ninja |
| Q_151 | [Temperature Converter](<03_Numbers_and_Math/Q_151_Temperature_Converter.cpp>) | Easy | Time O(T) | Campusmonk Q9, Ninja |
| Q_152 | [Food Packet Distribution](<03_Numbers_and_Math/Q_152_Food_Packet_Distribution.cpp>) | Easy | Time O(1) | Campusmonk Q12, Ninja |
| Q_153 | [Sum of Primes up to N](<03_Numbers_and_Math/Q_153_Sum_of_Primes_up_to_N.cpp>) | Easy | Time O(N log log N) | Campusmonk Q17, Ninja |
| Q_154 | [Palindrome Numbers in a Range](<03_Numbers_and_Math/Q_154_Palindrome_Numbers_in_a_Range.cpp>) | Easy | Time O((B-A) × digits) | Campusmonk Q19, Ninja |
| Q_155 | [Decimal to Hexadecimal](<03_Numbers_and_Math/Q_155_Decimal_to_Hexadecimal.cpp>) | Easy | Time O(log N) | Campusmonk Q20, Ninja |
| Q_156 | [Fibonacci Check](<03_Numbers_and_Math/Q_156_Fibonacci_Check.cpp>) | Easy | Time O(log N) | Campusmonk Q22, Ninja |
| Q_157 | [Canteen Bill Splitter](<03_Numbers_and_Math/Q_157_Canteen_Bill_Splitter.cpp>) | Easy | Time O(1) | Campusmonk Q27, Ninja |
| Q_158 | [Swap Without a Temporary Variable](<03_Numbers_and_Math/Q_158_Swap_Without_a_Temporary_Variable.cpp>) | Easy | Time O(1) | Campusmonk Q30, Ninja |
| Q_159 | [Nth Odd Number and Sum](<03_Numbers_and_Math/Q_159_Nth_Odd_Number_and_Sum.cpp>) | Easy | Time O(1) | Campusmonk Q31, Ninja |
| Q_160 | [Area Calculator](<03_Numbers_and_Math/Q_160_Area_Calculator.cpp>) | Easy | Time O(1) | Campusmonk Q35, Ninja |
| Q_2 | [Smallest N-Digit Number, Squared Digits](<03_Numbers_and_Math/Q_2_Smallest_N_Digit_Number_Squared_Digits.cpp>) | Medium | Brute force, fast enough for small N | Posted Jan 2026 |
| Q_83 | [Monkeys on the Tree](<03_Numbers_and_Math/Q_83_Monkeys_on_the_Tree.cpp>) | Medium | Time O(1) | PrepInsta TCS list (no date) |
| Q_93 | [Drum Beats and Jerseys](<03_Numbers_and_Math/Q_93_Drum_Beats_and_Jerseys.cpp>) | Medium | Time O(N) | PrepInsta advanced set (no date) |
| Q_95 | [Bank A or Bank B](<03_Numbers_and_Math/Q_95_Bank_A_or_Bank_B.cpp>) | Medium | Time O(N1 + N2) | PrepInsta advanced set (no date) |
| Q_96 | [Primes as Sums of Consecutive Primes](<03_Numbers_and_Math/Q_96_Primes_as_Sums_of_Consecutive_Primes.cpp>) | Medium | Time O(√N) ke aas-paas primes, har sum ka trial division | PrepInsta advanced set (no date) |
| Q_98 | [Kth Largest Factor](<03_Numbers_and_Math/Q_98_Kth_Largest_Factor.cpp>) | Medium | Time O(√N) | PrepInsta advanced set (no date) |
| Q_100 | [Square-Free Divisors](<03_Numbers_and_Math/Q_100_Square_Free_Divisors.cpp>) | Medium | Time O(√N) | PrepInsta advanced set (no date) |
| Q_161 | [Student Distribution](<03_Numbers_and_Math/Q_161_Student_Distribution.cpp>) | Hard | Time O(maxN + T·log mod) | Campusmonk Q48, Digital |
| Q_162 | [Modular Exponentiation](<03_Numbers_and_Math/Q_162_Modular_Exponentiation.cpp>) | Hard | Time O(log B) | Campusmonk Q81, Prime |
| Q_163 | [Nim Game](<03_Numbers_and_Math/Q_163_Nim_Game.cpp>) | Hard | Time O(N) | Campusmonk Q92, Prime |

[Upar jao](#index)

<a id="t-log"></a>

### Conditions and Simulation (20)

Folder: `04_Conditions_and_Simulation` | Easy 13, Medium 7

**Kab pehchano:** Kahani lambi, logic chhota: slabs, bills, menus, rounds.

**Kya kaam aata hai:** if-else sahi order me, boundary values, exact output text.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_5 | [Gym Membership Cost](<04_Conditions_and_Simulation/Q_5_Gym_Membership_Cost.cpp>) | Easy | Time O(1) | 20 Mar 2026, Shift 1 |
| Q_10 | [Discount Calculator](<04_Conditions_and_Simulation/Q_10_Discount_Calculator.cpp>) | Easy | Time O(1) | 21 Mar 2026, Shift 1 |
| Q_12 | [Parking Charges by Hour Slabs](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>) | Easy | Time O(1) | 21 Mar 2026, Shift 2 (25 min) |
| Q_77 | [Candy Jar](<04_Conditions_and_Simulation/Q_77_Candy_Jar.cpp>) | Easy | Time O(1) | PrepInsta TCS list (no date) |
| Q_79 | [Washing Machine Timer](<04_Conditions_and_Simulation/Q_79_Washing_Machine_Timer.cpp>) | Easy | Time O(1) | PrepInsta TCS list (no date) |
| Q_85 | [Doctor's Daily Income](<04_Conditions_and_Simulation/Q_85_Doctors_Daily_Income.cpp>) | Easy | Time O(patients) | PrepInsta TCS list (no date) |
| Q_164 | [Salary Table](<04_Conditions_and_Simulation/Q_164_Salary_Table.cpp>) | Easy | Time O(N) | Campusmonk Q1, Ninja |
| Q_165 | [Party Table Seating](<04_Conditions_and_Simulation/Q_165_Party_Table_Seating.cpp>) | Easy | Time O(N) | Campusmonk Q2, Ninja |
| Q_166 | [Sports Score Tracker](<04_Conditions_and_Simulation/Q_166_Sports_Score_Tracker.cpp>) | Easy | Time O(N) | Campusmonk Q6, Ninja |
| Q_167 | [Emergency Ward Heart Rate](<04_Conditions_and_Simulation/Q_167_Emergency_Ward_Heart_Rate.cpp>) | Easy | Time O(1) | Campusmonk Q24, Ninja |
| Q_168 | [Robot Grid Walk](<04_Conditions_and_Simulation/Q_168_Robot_Grid_Walk.cpp>) | Easy | Time O(length) | Campusmonk Q26, Ninja |
| Q_169 | [Leap Year Planner](<04_Conditions_and_Simulation/Q_169_Leap_Year_Planner.cpp>) | Easy | Time O(N) | Campusmonk Q29, Ninja |
| Q_170 | [Number Classification](<04_Conditions_and_Simulation/Q_170_Number_Classification.cpp>) | Easy | Time O(T) | Campusmonk Q34, Ninja |
| Q_21 | [Happy and Sad People](<04_Conditions_and_Simulation/Q_21_Happy_and_Sad_People.cpp>) | Medium | Time O(1) | 1 Apr 2026 |
| Q_48 | [Store Sales Report](<04_Conditions_and_Simulation/Q_48_Store_Sales_Report.cpp>) | Medium | Time O(N log N) | 2024 shift list (no date) |
| Q_52 | [Student Records](<04_Conditions_and_Simulation/Q_52_Student_Records.cpp>) | Medium | Time O(N) | 30 Apr 2024 |
| Q_78 | [Fittest Trainee by Oxygen Level](<04_Conditions_and_Simulation/Q_78_Fittest_Trainee_by_Oxygen_Level.cpp>) | Medium | Time O(1) | PrepInsta TCS list (no date) |
| Q_82 | [Ring Route Bus Fare](<04_Conditions_and_Simulation/Q_82_Ring_Route_Bus_Fare.cpp>) | Medium | Time O(stops) | PrepInsta TCS list (no date) |
| Q_84 | [Chain Marketing Commission](<04_Conditions_and_Simulation/Q_84_Chain_Marketing_Commission.cpp>) | Medium | Time O(members) | PrepInsta TCS list (no date) |
| Q_171 | [Library Fine](<04_Conditions_and_Simulation/Q_171_Library_Fine.cpp>) | Medium | Time O(N) | Campusmonk 60-question list |

[Upar jao](#index)

<a id="t-srt"></a>

### Sorting and Searching (20)

Folder: `05_Sorting_and_Searching` | Easy 10, Medium 9, Hard 1

**Kab pehchano:** Order me lagana, rank, inversions, ya beech ki state print karna.

**Kya kaam aata hai:** Selection/insertion/bubble khud likho, merge sort, binary search, Dutch flag.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_8 | [Sort Pairs Using Selection Sort](<05_Sorting_and_Searching/Q_8_Sort_Pairs_Using_Selection_Sort.cpp>) | Easy | Time O(N²), space O(N) | 20 Mar 2026, Shift 2 |
| Q_25 | [Merge Ascending and Descending Arrays](<05_Sorting_and_Searching/Q_25_Merge_Ascending_and_Descending_Arrays.cpp>) | Easy | Time O(N + M) | 5 June 2026 |
| Q_26 | [First Occurrence of a Target](<05_Sorting_and_Searching/Q_26_First_Occurrence_of_a_Target.cpp>) | Easy | Time O(N) | 9 June 2026 |
| Q_57 | [Sort an Array of 5s, 6s and 7s](<05_Sorting_and_Searching/Q_57_Sort_an_Array_of_5s_6s_and_7s.cpp>) | Easy | Time O(N), Space O(1) | 6 May 2024 |
| Q_64 | [Sort Risk Levels 0, 1, 2](<05_Sorting_and_Searching/Q_64_Sort_Risk_Levels_0_1_2.cpp>) | Easy | Time O(N), Space O(1) | Day 1, Slot 2 |
| Q_172 | [Insertion Sort](<05_Sorting_and_Searching/Q_172_Insertion_Sort.cpp>) | Easy | Time O(N²), space O(1) extra | Question banks (no shift found) |
| Q_173 | [Insertion Sort: Print Every Pass](<05_Sorting_and_Searching/Q_173_Insertion_Sort_Print_Every_Pass.cpp>) | Easy | Time O(N²), space O(1) extra | Practice variant (not reported) |
| Q_174 | [Bubble Sort](<05_Sorting_and_Searching/Q_174_Bubble_Sort.cpp>) | Easy | Time O(N²), Space O(1) | Campusmonk 60-question list |
| Q_175 | [Binary Search](<05_Sorting_and_Searching/Q_175_Binary_Search.cpp>) | Easy | Time O(log N) | Campusmonk 60-question list |
| Q_176 | [Habitat Zones by Selection Sort](<05_Sorting_and_Searching/Q_176_Habitat_Zones_by_Selection_Sort.cpp>) | Easy | Time O(N²), Space O(1) | Campusmonk Q23, Ninja |
| Q_30 | [Rank Transform of an Array](<05_Sorting_and_Searching/Q_30_Rank_Transform_of_an_Array.cpp>) | Medium | Time O(N log N) | 7 July 2026, Shift 2 |
| Q_32 | [Count Inversions With Merge Sort](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>) | Medium | Time O(N log N), space O(N) | 9 Aug 2026, Shift 1 |
| Q_33 | [Selection Sort Stopped After P Passes](<05_Sorting_and_Searching/Q_33_Selection_Sort_Stopped_After_P_Passes.cpp>) | Medium | Time O(P·N) | Posted Aug 2026 |
| Q_34 | [Maximum Gap](<05_Sorting_and_Searching/Q_34_Maximum_Gap.cpp>) | Medium | Time O(N log N) | Posted 18 Sept 2026 |
| Q_42 | [Minimum Adjacent Swaps to Transform](<05_Sorting_and_Searching/Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp>) | Medium | Time O(n²) | 2026 list (no shift given) |
| Q_58 | [Merge Two Sorted Arrays Without Extra Space](<05_Sorting_and_Searching/Q_58_Merge_Two_Sorted_Arrays_Without_Extra_Space.cpp>) | Medium | Time O((N+M) log(N+M)), Space O(1) | 8 May 2024, Shift 2 |
| Q_177 | [Kth Largest Element](<05_Sorting_and_Searching/Q_177_Kth_Largest_Element.cpp>) | Medium | Time O(N log K) | Campusmonk 60-question list |
| Q_178 | [Bubble Sort Passes](<05_Sorting_and_Searching/Q_178_Bubble_Sort_Passes.cpp>) | Medium | Time O(N²) | Campusmonk 60-question list |
| Q_179 | [Merge Two Sorted Lists](<05_Sorting_and_Searching/Q_179_Merge_Two_Sorted_Lists.cpp>) | Medium | Time O(N + M) | Campusmonk Q39, Digital |
| Q_180 | [Inversions in a Price Array](<05_Sorting_and_Searching/Q_180_Inversions_in_a_Price_Array.cpp>) | Hard | Time O(N log N) | Campusmonk Q90, Prime |

[Upar jao](#index)

<a id="t-grd"></a>

### Greedy and Intervals (9)

Folder: `06_Greedy_and_Intervals` | Easy 1, Medium 4, Hard 4

**Kab pehchano:** Har step par sabse sasta, halka ya pehle khatam hone wala chunna.

**Kya kaam aata hai:** Sort + ek pass, min-heap, binary search on answer.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_6 | [Gym Fees From Fixed Plans](<06_Greedy_and_Intervals/Q_6_Gym_Fees_From_Fixed_Plans.cpp>) | Easy | Time O(1) | March 2026 (posted 20 Mar) |
| Q_13 | [Hot Air Balloon: Maximum People](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>) | Medium | Time O(N log N) | 21 Mar 2026, Shift 2 (55 min) |
| Q_35 | [EV Charging Cost Optimisation](<06_Greedy_and_Intervals/Q_35_EV_Charging_Cost_Optimisation.cpp>) | Medium | Time O(T log T + N) | Posted 18 Sept 2026 |
| Q_99 | [Collecting Candies](<06_Greedy_and_Intervals/Q_99_Collecting_Candies.cpp>) | Medium | Time O(N log N) | PrepInsta advanced set (no date) |
| Q_181 | [Jump Game](<06_Greedy_and_Intervals/Q_181_Jump_Game.cpp>) | Medium | Time O(N) | Campusmonk Q47, Digital |
| Q_182 | [Minimum Cost to Hire K Workers](<06_Greedy_and_Intervals/Q_182_Minimum_Cost_to_Hire_K_Workers.cpp>) | Hard | Time O(N log N) | Campusmonk Q76, Prime |
| Q_183 | [Painter's Partition](<06_Greedy_and_Intervals/Q_183_Painters_Partition.cpp>) | Hard | Time O(N log(sum)) | Campusmonk Q83, Prime |
| Q_184 | [Minimum Meeting Rooms](<06_Greedy_and_Intervals/Q_184_Minimum_Meeting_Rooms.cpp>) | Hard | Time O(N log N) | Campusmonk Q84, Prime |
| Q_185 | [Merge Intervals](<06_Greedy_and_Intervals/Q_185_Merge_Intervals.cpp>) | Hard | Time O(N log N) | Campusmonk Q94, Prime |

[Upar jao](#index)

<a id="t-dp"></a>

### Dynamic Programming (18)

Folder: `07_Dynamic_Programming` | Medium 10, Hard 8

**Kab pehchano:** 'Kitne tareeke', 'minimum/maximum', aur har step par choices, jahan same chhoti problem baar-baar aaye.

**Kya kaam aata hai:** State, transition, base case. Neeche alag DP guide hai.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_11 | [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>) | Medium | Time O(N·R), Space O(R) | 21 Mar 2026, Shift 1 |
| Q_14 | [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>) | Medium | Time O(N·K), Space O(K) | 21 Mar 2026, Shift 2 |
| Q_19 | [Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>) | Medium | Time O(T × alag sums × log) + O(B × alag sums) | Posted 1 Apr 2026 (55 min) |
| Q_45 | [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>) | Medium | Time O(M·N), Space O(M·N) | 26 Apr 2024 |
| Q_101 | [Houses Problem](<07_Dynamic_Programming/Q_101_Houses_Problem.cpp>) | Medium | Time O(N), Space O(1) | PrepInsta advanced set (no date) |
| Q_186 | [Count Subsets With a Given Sum](<07_Dynamic_Programming/Q_186_Count_Subsets_With_a_Given_Sum.cpp>) | Medium | Time O(N·S), Space O(S) | Campusmonk 60-question list |
| Q_187 | [Wildcard Pattern Matching](<07_Dynamic_Programming/Q_187_Wildcard_Pattern_Matching.cpp>) | Medium | Time O(N·M), Space O(N·M) | Campusmonk Q38, Digital |
| Q_188 | [Minimum Coin Change](<07_Dynamic_Programming/Q_188_Minimum_Coin_Change.cpp>) | Medium | Time O(N·A), Space O(A) | Campusmonk Q43, Digital |
| Q_189 | [Longest Common Subsequence](<07_Dynamic_Programming/Q_189_Longest_Common_Subsequence.cpp>) | Medium | Time O(N·M), Space O(N·M) | Campusmonk Q45, Digital |
| Q_190 | [0/1 Knapsack](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>) | Medium | Time O(N·W), Space O(W) | Campusmonk Q70, Digital |
| Q_1 | [Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>) | Hard | Time O(N × sum), Space O(sum) | 31 Jan 2025, TCS TAG round |
| Q_191 | [Palindrome Partitioning](<07_Dynamic_Programming/Q_191_Palindrome_Partitioning.cpp>) | Hard | Time O(N²), Space O(N²) | Campusmonk Q57, Digital |
| Q_192 | [Matrix Chain Multiplication](<07_Dynamic_Programming/Q_192_Matrix_Chain_Multiplication.cpp>) | Hard | Time O(N³), Space O(N²) | Campusmonk Q61, Digital |
| Q_193 | [Edit Distance](<07_Dynamic_Programming/Q_193_Edit_Distance.cpp>) | Hard | Time O(N·M), Space O(N·M) | Campusmonk Q78, Prime |
| Q_194 | [Longest Increasing Subsequence and Count](<07_Dynamic_Programming/Q_194_Longest_Increasing_Subsequence_and_Count.cpp>) | Hard | Time O(N²), Space O(N) | Campusmonk Q82, Prime |
| Q_195 | [Regular Expression Matcher](<07_Dynamic_Programming/Q_195_Regular_Expression_Matcher.cpp>) | Hard | Time O(N·M), Space O(N·M) | Campusmonk Q85, Prime |
| Q_196 | [Travelling Salesman, Small N](<07_Dynamic_Programming/Q_196_Travelling_Salesman_Small_N.cpp>) | Hard | Time O(2^N · N²), Space O(2^N · N) | Campusmonk Q88, Prime |
| Q_197 | [Shortest Superstring](<07_Dynamic_Programming/Q_197_Shortest_Superstring.cpp>) | Hard | Time O(2^N · N² + N²·L²), Space O(2^N · N) | Campusmonk Q93, Prime |

[Upar jao](#index)

<a id="t-grf"></a>

### Graphs (12)

Folder: `08_Graphs` | Medium 5, Hard 7

**Kab pehchano:** Cities, roads, connections, dependencies, spread.

**Kya kaam aata hai:** BFS (minimum steps), DFS, Dijkstra, DSU + Kruskal, topological sort, SCC.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_198 | [BFS From Department 1](<08_Graphs/Q_198_BFS_From_Department_1.cpp>) | Medium | Time O(N + E log E) | Campusmonk Q41, Digital |
| Q_199 | [Drone Delivery DFS](<08_Graphs/Q_199_Drone_Delivery_DFS.cpp>) | Medium | Time O(N + E log E) | Campusmonk Q44, Digital |
| Q_200 | [Ambulance Shortest Path](<08_Graphs/Q_200_Ambulance_Shortest_Path.cpp>) | Medium | Time O(M log N) | Campusmonk Q49, Digital |
| Q_201 | [Network Infection Time](<08_Graphs/Q_201_Network_Infection_Time.cpp>) | Medium | Time O(N + E) | Campusmonk Q54, Digital |
| Q_202 | [Course Order (Topological Sort)](<08_Graphs/Q_202_Course_Order_Topological_Sort.cpp>) | Medium | Time O((N + E) log N) | Campusmonk Q58, Digital |
| Q_9 | [Minimum and Second Minimum Spanning Tree](<08_Graphs/Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp>) | Hard | Time O(M log M + M·N), space O(N + M) | 20 Mar 2026, Shift 2 |
| Q_203 | [Word Ladder](<08_Graphs/Q_203_Word_Ladder.cpp>) | Hard | Time O(N · L · 26) | Campusmonk Q52, Digital |
| Q_204 | [Minimum Spanning Tree Cost](<08_Graphs/Q_204_Minimum_Spanning_Tree_Cost.cpp>) | Hard | Time O(E log E) | Campusmonk Q56, Digital |
| Q_205 | [Alien Dictionary](<08_Graphs/Q_205_Alien_Dictionary.cpp>) | Hard | Time O(total letters) | Campusmonk Q68, Digital |
| Q_206 | [Maximum Flow](<08_Graphs/Q_206_Maximum_Flow.cpp>) | Hard | Time O(V·E²) | Campusmonk Q74, Prime |
| Q_207 | [Strongly Connected Components](<08_Graphs/Q_207_Strongly_Connected_Components.cpp>) | Hard | Time O(N + E) | Campusmonk Q79, Prime |
| Q_208 | [2-SAT](<08_Graphs/Q_208_2_SAT.cpp>) | Hard | Time O(N + M) | Campusmonk Q96, Prime |

[Upar jao](#index)

<a id="t-tre"></a>

### Trees (4)

Folder: `09_Trees` | Medium 2, Hard 2

**Kab pehchano:** Binary tree level order me diya ho, depth ya path poocha ho.

**Kya kaam aata hai:** Queue se tree banao, BFS level ke liye, recursion path ke liye.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_27 | [Minimum Depth of a Binary Tree](<09_Trees/Q_27_Minimum_Depth_of_a_Binary_Tree.cpp>) | Medium | Time O(N) | 9 June 2026 |
| Q_209 | [Level Order of a Binary Tree](<09_Trees/Q_209_Level_Order_of_a_Binary_Tree.cpp>) | Medium | Time O(N) | Campusmonk Q42, Digital |
| Q_210 | [Maximum Path Sum in a Binary Tree](<09_Trees/Q_210_Maximum_Path_Sum_in_a_Binary_Tree.cpp>) | Hard | Time O(N) | Campusmonk Q55, Digital |
| Q_211 | [Serialize and Deserialize a Tree](<09_Trees/Q_211_Serialize_and_Deserialize_a_Tree.cpp>) | Hard | Time O(N) | Campusmonk Q66, Digital |

[Upar jao](#index)

<a id="t-lst"></a>

### Linked List, Stack and Queue (5)

Folder: `10_Linked_List_Stack_and_Queue` | Medium 3, Hard 2

**Kab pehchano:** Last in first out, first in first out, next greater, window maximum.

**Kya kaam aata hai:** stack, queue, deque, monotonic stack, pointer reversal.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_212 | [Reverse a Linked List](<10_Linked_List_Stack_and_Queue/Q_212_Reverse_a_Linked_List.cpp>) | Medium | Time O(N), Space O(1) extra | Campusmonk Q36, Digital |
| Q_213 | [Balanced Brackets](<10_Linked_List_Stack_and_Queue/Q_213_Balanced_Brackets.cpp>) | Medium | Time O(N), Space O(N) | Campusmonk Q37, Digital |
| Q_214 | [Network Queue Simulation](<10_Linked_List_Stack_and_Queue/Q_214_Network_Queue_Simulation.cpp>) | Medium | Time O(Q) | Campusmonk Q40, Digital |
| Q_215 | [Largest Rectangle in a Histogram](<10_Linked_List_Stack_and_Queue/Q_215_Largest_Rectangle_in_a_Histogram.cpp>) | Hard | Time O(N), Space O(N) | Campusmonk Q53, Digital |
| Q_216 | [Sliding Window Maximum](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>) | Hard | Time O(N), Space O(K) | Campusmonk Q60, Digital |

[Upar jao](#index)

<a id="t-mat"></a>

### Matrix and Grid (8)

Folder: `11_Matrix_and_Grid` | Easy 2, Medium 4, Hard 2

**Kab pehchano:** Rows aur columns wala grid.

**Kya kaam aata hai:** Nested loops, 4-direction BFS/DFS, DSU, i + j aur i - j wale diagonals.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_41 | [Minimum Row Sum With Cost Replacement](<11_Matrix_and_Grid/Q_41_Minimum_Row_Sum_With_Cost_Replacement.cpp>) | Easy | Time O(n²) | 2026 list (no shift given) |
| Q_74 | [Fullest Row in the Parking Lot](<11_Matrix_and_Grid/Q_74_Fullest_Row_in_the_Parking_Lot.cpp>) | Easy | Time O(R·C) | Day 1, Slot 2 |
| Q_217 | [Matrix Diagonal Sum](<11_Matrix_and_Grid/Q_217_Matrix_Diagonal_Sum.cpp>) | Medium | Time O(N²) input padhne ka | Campusmonk Q46, Digital |
| Q_218 | [Flood Fill](<11_Matrix_and_Grid/Q_218_Flood_Fill.cpp>) | Medium | Time O(N·M) | Campusmonk Q59, Digital |
| Q_219 | [Prison Break Grid](<11_Matrix_and_Grid/Q_219_Prison_Break_Grid.cpp>) | Medium | Time O(N·M) | Campusmonk Q67, Digital |
| Q_220 | [Sudoku Validator](<11_Matrix_and_Grid/Q_220_Sudoku_Validator.cpp>) | Medium | Time O(81) | Campusmonk Q69, Digital |
| Q_221 | [Number of Islands](<11_Matrix_and_Grid/Q_221_Number_of_Islands.cpp>) | Hard | Time O(N·M) | Campusmonk Q87, Prime |
| Q_222 | [Kth Smallest in a Sorted Matrix](<11_Matrix_and_Grid/Q_222_Kth_Smallest_in_a_Sorted_Matrix.cpp>) | Hard | Time O(N log(max - min)) | Campusmonk Q95, Prime |

[Upar jao](#index)

<a id="t-pat"></a>

### Patterns (4)

Folder: `12_Patterns` | Easy 4

**Kab pehchano:** Stars ya numbers ka shape print karna.

**Kya kaam aata hai:** Bahar wala loop rows, andar wala spaces + characters.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_37 | [Right-Angled Star Triangle](<12_Patterns/Q_37_Right_Angled_Star_Triangle.cpp>) | Easy | Time O(N²) | 2026, Shift 1 (no date given) |
| Q_223 | [Number Pyramid](<12_Patterns/Q_223_Number_Pyramid.cpp>) | Easy | Time O(N²) | Campusmonk 60-question list |
| Q_224 | [Inverted Star Triangle](<12_Patterns/Q_224_Inverted_Star_Triangle.cpp>) | Easy | Time O(N²) | Campusmonk Q15, Ninja |
| Q_225 | [Star Diamond](<12_Patterns/Q_225_Star_Diamond.cpp>) | Easy | Time O(N²) | Campusmonk Q28, Ninja |

[Upar jao](#index)

<a id="t-bkt"></a>

### Backtracking (3)

Folder: `13_Backtracking` | Medium 2, Hard 1

**Kab pehchano:** Saare raaste ya saare arrangements chahiye.

**Kya kaam aata hai:** Choose, explore, un-choose.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_226 | [Tower of Hanoi](<13_Backtracking/Q_226_Tower_of_Hanoi.cpp>) | Medium | Time O(2^N) | Campusmonk 60-question list |
| Q_227 | [Rat in a Maze](<13_Backtracking/Q_227_Rat_in_a_Maze.cpp>) | Medium | Time O(2^(2N)) worst case | Campusmonk Q62, Digital |
| Q_228 | [N-Queens Count](<13_Backtracking/Q_228_N_Queens_Count.cpp>) | Hard | Time O(N!) worst case, pruning ke saath kaafi kam | Campusmonk Q63, Digital |

[Upar jao](#index)

<a id="t-adv"></a>

### Advanced Structures and Geometry (11)

Folder: `14_Advanced_Structures_and_Geometry` | Medium 1, Hard 10

**Kab pehchano:** Bahut saari queries, ya tree ke paths par update.

**Kya kaam aata hai:** Segment tree, Fenwick, LCA, HLD, trie, FFT, geometry.

| No. | Question | Level | Complexity | Kahan se |
|---|---|---|---|---|
| Q_229 | [Rectangle Overlap](<14_Advanced_Structures_and_Geometry/Q_229_Rectangle_Overlap.cpp>) | Medium | Time O(1) | Campusmonk Q51, Digital |
| Q_230 | [Autocomplete With a Trie](<14_Advanced_Structures_and_Geometry/Q_230_Autocomplete_With_a_Trie.cpp>) | Hard | Time O(prefix + output) | Campusmonk Q64, Digital |
| Q_231 | [Range Maximum With Updates](<14_Advanced_Structures_and_Geometry/Q_231_Range_Maximum_With_Updates.cpp>) | Hard | Time O(log N) per operation | Campusmonk Q71, Prime |
| Q_232 | [Range Sum With Updates](<14_Advanced_Structures_and_Geometry/Q_232_Range_Sum_With_Updates.cpp>) | Hard | Time O(log N) per operation | Campusmonk Q72, Prime |
| Q_233 | [LRU Cache](<14_Advanced_Structures_and_Geometry/Q_233_LRU_Cache.cpp>) | Hard | Time O(1) average per operation | Campusmonk Q73, Prime |
| Q_234 | [Convex Hull Fence](<14_Advanced_Structures_and_Geometry/Q_234_Convex_Hull_Fence.cpp>) | Hard | Time O(N log N) | Campusmonk Q80, Prime |
| Q_235 | [Skip List](<14_Advanced_Structures_and_Geometry/Q_235_Skip_List.cpp>) | Hard | Time O(log Q) average per operation | Campusmonk Q91, Prime |
| Q_236 | [Tree Path Updates and Maximum](<14_Advanced_Structures_and_Geometry/Q_236_Tree_Path_Updates_and_Maximum.cpp>) | Hard | Time O(log² N) per query | Campusmonk Q97, Prime |
| Q_237 | [Versioned Range Minimum](<14_Advanced_Structures_and_Geometry/Q_237_Versioned_Range_Minimum.cpp>) | Hard | Time O(log N) per operation | Campusmonk Q98, Prime |
| Q_238 | [Polynomial Multiplication](<14_Advanced_Structures_and_Geometry/Q_238_Polynomial_Multiplication.cpp>) | Hard | Time O(S log S), S = N + M | Campusmonk Q99, Prime |
| Q_239 | [Tree Path Additions, Final Values](<14_Advanced_Structures_and_Geometry/Q_239_Tree_Path_Additions_Final_Values.cpp>) | Hard | Time O((N + Q) log N) | Campusmonk Q100, Prime |

[Upar jao](#index)


<a id="paper"></a>

## 8. Paper-wise questions (2024–26)

Sirf wo questions jinke saath paper ki date ya posting month pata hai.

### 2025 aur 2026

| Paper | No. | Question | Topic | Level |
|---|---|---|---|---|
| 31 Jan 2025, TCS TAG round | Q_1 | [Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>) | Dynamic Programming | Hard |
| Posted Jan 2026 | Q_2 | [Smallest N-Digit Number, Squared Digits](<03_Numbers_and_Math/Q_2_Smallest_N_Digit_Number_Squared_Digits.cpp>) | Numbers and Math | Medium |
| 12 Jan 2026, TCS TAG test | Q_3 | [Prime Factors in Ascending Order](<03_Numbers_and_Math/Q_3_Prime_Factors_in_Ascending_Order.cpp>) | Numbers and Math | Easy |
| 12 Jan 2026, TCS TAG test | Q_4 | [Maximum Profit Subarray Within a Budget](<01_Arrays/Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp>) | Arrays | Medium |
| 20 Mar 2026, Shift 1 | Q_5 | [Gym Membership Cost](<04_Conditions_and_Simulation/Q_5_Gym_Membership_Cost.cpp>) | Conditions and Simulation | Easy |
| March 2026 (posted 20 Mar) | Q_6 | [Gym Fees From Fixed Plans](<06_Greedy_and_Intervals/Q_6_Gym_Fees_From_Fixed_Plans.cpp>) | Greedy and Intervals | Easy |
| 20 Mar 2026, Shift 1 | Q_7 | [Transaction Monitoring System](<01_Arrays/Q_7_Transaction_Monitoring_System.cpp>) | Arrays | Medium |
| 20 Mar 2026, Shift 2 | Q_8 | [Sort Pairs Using Selection Sort](<05_Sorting_and_Searching/Q_8_Sort_Pairs_Using_Selection_Sort.cpp>) | Sorting and Searching | Easy |
| 20 Mar 2026, Shift 2 | Q_9 | [Minimum and Second Minimum Spanning Tree](<08_Graphs/Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp>) | Graphs | Hard |
| 21 Mar 2026, Shift 1 | Q_10 | [Discount Calculator](<04_Conditions_and_Simulation/Q_10_Discount_Calculator.cpp>) | Conditions and Simulation | Easy |
| 21 Mar 2026, Shift 1 | Q_11 | [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>) | Dynamic Programming | Medium |
| 21 Mar 2026, Shift 2 (25 min) | Q_12 | [Parking Charges by Hour Slabs](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>) | Conditions and Simulation | Easy |
| 21 Mar 2026, Shift 2 (55 min) | Q_13 | [Hot Air Balloon: Maximum People](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>) | Greedy and Intervals | Medium |
| 21 Mar 2026, Shift 2 | Q_14 | [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>) | Dynamic Programming | Medium |
| 26 Mar 2026, Shifts 1 and 2 | Q_15 | [Minimum Array Rotations](<01_Arrays/Q_15_Minimum_Array_Rotations.cpp>) | Arrays | Easy |
| 26 Mar 2026, Shifts 1 and 2 | Q_16 | [Maximum Product Subarray](<01_Arrays/Q_16_Maximum_Product_Subarray.cpp>) | Arrays | Medium |
| 26 Mar 2026, Shifts 1 and 2 | Q_17 | [Product of Comma-Separated Numbers](<02_Strings/Q_17_Product_of_Comma_Separated_Numbers.cpp>) | Strings | Easy |
| 26 Mar 2026, and posted 1 Apr 2026 | Q_18 | [Odd Ticket Prices](<01_Arrays/Q_18_Odd_Ticket_Prices.cpp>) | Arrays | Easy |
| Posted 1 Apr 2026 (55 min) | Q_19 | [Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>) | Dynamic Programming | Medium |
| 1 Apr 2026 | Q_20 | [Laptops With Enough Battery](<01_Arrays/Q_20_Laptops_With_Enough_Battery.cpp>) | Arrays | Easy |
| 1 Apr 2026 | Q_21 | [Happy and Sad People](<04_Conditions_and_Simulation/Q_21_Happy_and_Sad_People.cpp>) | Conditions and Simulation | Medium |
| 3 Apr 2026 (also Oct 2024) | Q_22 | [Travel Time From Distance and Speed](<03_Numbers_and_Math/Q_22_Travel_Time_From_Distance_and_Speed.cpp>) | Numbers and Math | Easy |
| 3 Apr 2026 (also May and Aug 2024) | Q_23 | [Maximum Subarray Sum (Kadane)](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>) | Arrays | Medium |
| 5 June 2026 | Q_24 | [Coin Pair Indices (Two Sum)](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>) | Arrays | Easy |
| 5 June 2026 | Q_25 | [Merge Ascending and Descending Arrays](<05_Sorting_and_Searching/Q_25_Merge_Ascending_and_Descending_Arrays.cpp>) | Sorting and Searching | Easy |
| 9 June 2026 | Q_26 | [First Occurrence of a Target](<05_Sorting_and_Searching/Q_26_First_Occurrence_of_a_Target.cpp>) | Sorting and Searching | Easy |
| 9 June 2026 | Q_27 | [Minimum Depth of a Binary Tree](<09_Trees/Q_27_Minimum_Depth_of_a_Binary_Tree.cpp>) | Trees | Medium |
| Posted 11 June 2026 | Q_28 | [Rearrange: Not Original, Not Reverse](<01_Arrays/Q_28_Rearrange_Not_Original_Not_Reverse.cpp>) | Arrays | Medium |
| 7 July 2026, Shift 2 | Q_29 | [Integer to Roman, Extended Range](<03_Numbers_and_Math/Q_29_Integer_to_Roman_Extended_Range.cpp>) | Numbers and Math | Easy |
| 7 July 2026, Shift 2 | Q_30 | [Rank Transform of an Array](<05_Sorting_and_Searching/Q_30_Rank_Transform_of_an_Array.cpp>) | Sorting and Searching | Medium |
| 9 Aug 2026, Shift 1 | Q_31 | [Count Smaller Elements to the Left](<01_Arrays/Q_31_Count_Smaller_Elements_to_the_Left.cpp>) | Arrays | Easy |
| 9 Aug 2026, Shift 1 | Q_32 | [Count Inversions With Merge Sort](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>) | Sorting and Searching | Medium |
| Posted Aug 2026 | Q_33 | [Selection Sort Stopped After P Passes](<05_Sorting_and_Searching/Q_33_Selection_Sort_Stopped_After_P_Passes.cpp>) | Sorting and Searching | Medium |
| Posted 18 Sept 2026 | Q_34 | [Maximum Gap](<05_Sorting_and_Searching/Q_34_Maximum_Gap.cpp>) | Sorting and Searching | Medium |
| Posted 18 Sept 2026 | Q_35 | [EV Charging Cost Optimisation](<06_Greedy_and_Intervals/Q_35_EV_Charging_Cost_Optimisation.cpp>) | Greedy and Intervals | Medium |

### 2024

| Paper | No. | Question | Topic | Level |
|---|---|---|---|---|
| 26 Apr 2024 | Q_45 | [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>) | Dynamic Programming | Medium |
| 26 Apr 2024 | Q_46 | [Count Subarrays With a Target Sum](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>) | Arrays | Medium |
| 26 Apr 2024 | Q_47 | [Sum of Cubes in a Range](<03_Numbers_and_Math/Q_47_Sum_of_Cubes_in_a_Range.cpp>) | Numbers and Math | Easy |
| 2024 shift list (no date) | Q_48 | [Store Sales Report](<04_Conditions_and_Simulation/Q_48_Store_Sales_Report.cpp>) | Conditions and Simulation | Medium |
| 29 Apr 2024 | Q_49 | [Sum of a Multiplication Table](<03_Numbers_and_Math/Q_49_Sum_of_a_Multiplication_Table.cpp>) | Numbers and Math | Easy |
| 29 Apr 2024 | Q_50 | [Sum of the First N Fibonacci Numbers](<03_Numbers_and_Math/Q_50_Sum_of_the_First_N_Fibonacci_Numbers.cpp>) | Numbers and Math | Easy |
| 29 Apr 2024 | Q_51 | [Distinct Bitwise ORs of Subarrays](<01_Arrays/Q_51_Distinct_Bitwise_ORs_of_Subarrays.cpp>) | Arrays | Medium |
| 30 Apr 2024 | Q_52 | [Student Records](<04_Conditions_and_Simulation/Q_52_Student_Records.cpp>) | Conditions and Simulation | Medium |
| 3 May 2024 | Q_53 | [Pairs of Shoes](<01_Arrays/Q_53_Pairs_of_Shoes.cpp>) | Arrays | Easy |
| 3 May 2024 | Q_54 | [Maximum Efficiency of Three Employees](<01_Arrays/Q_54_Maximum_Efficiency_of_Three_Employees.cpp>) | Arrays | Medium |
| 3 May 2024 | Q_55 | [Divisible by 9](<03_Numbers_and_Math/Q_55_Divisible_by_9.cpp>) | Numbers and Math | Easy |
| 3 May 2024 | Q_56 | [Maximum Difference, Smaller Before Larger](<01_Arrays/Q_56_Maximum_Difference_Smaller_Before_Larger.cpp>) | Arrays | Easy |
| 6 May 2024 | Q_57 | [Sort an Array of 5s, 6s and 7s](<05_Sorting_and_Searching/Q_57_Sort_an_Array_of_5s_6s_and_7s.cpp>) | Sorting and Searching | Easy |
| 8 May 2024, Shift 2 | Q_58 | [Merge Two Sorted Arrays Without Extra Space](<05_Sorting_and_Searching/Q_58_Merge_Two_Sorted_Arrays_Without_Extra_Space.cpp>) | Sorting and Searching | Medium |
| 8 May 2024, Shift 2 | Q_59 | [Longest Common Prefix](<02_Strings/Q_59_Longest_Common_Prefix.cpp>) | Strings | Easy |
| 8 May 2024, Shift 2 | Q_60 | [Binary to Decimal](<03_Numbers_and_Math/Q_60_Binary_to_Decimal.cpp>) | Numbers and Math | Easy |

29 April 2024 ke paper me [Sliding Window Maximum](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>) bhi tha.

### 2026, par date nahi pata

| Kahan se | No. | Question | Topic | Level |
|---|---|---|---|---|
| 2026, Shift 1 (no date given) | Q_36 | [Count Positive, Negative and Zero](<01_Arrays/Q_36_Count_Positive_Negative_and_Zero.cpp>) | Arrays | Easy |
| 2026, Shift 1 (no date given) | Q_37 | [Right-Angled Star Triangle](<12_Patterns/Q_37_Right_Angled_Star_Triangle.cpp>) | Patterns | Easy |
| 2026, Shift 2 (no date given) | Q_38 | [Reverse the Digits of a Number](<03_Numbers_and_Math/Q_38_Reverse_the_Digits_of_a_Number.cpp>) | Numbers and Math | Easy |
| 2026, Shift 2 (no date given) | Q_39 | [Second Maximum Element](<01_Arrays/Q_39_Second_Maximum_Element.cpp>) | Arrays | Easy |
| 2026, Shift 2 (no date given) | Q_40 | [Palindrome String](<02_Strings/Q_40_Palindrome_String.cpp>) | Strings | Easy |
| 2026 list (no shift given) | Q_41 | [Minimum Row Sum With Cost Replacement](<11_Matrix_and_Grid/Q_41_Minimum_Row_Sum_With_Cost_Replacement.cpp>) | Matrix and Grid | Easy |
| 2026 list (no shift given) | Q_42 | [Minimum Adjacent Swaps to Transform](<05_Sorting_and_Searching/Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp>) | Sorting and Searching | Medium |
| Candidate-reported (no date) | Q_43 | [LCM of Two Numbers](<03_Numbers_and_Math/Q_43_LCM_of_Two_Numbers.cpp>) | Numbers and Math | Easy |
| Candidate-reported (no date) | Q_44 | [Maximum Sum of a Window of Size K](<01_Arrays/Q_44_Maximum_Sum_of_a_Window_of_Size_K.cpp>) | Arrays | Medium |

<a id="dp"></a>

## 9. DP guide

**DP kab lagta hai?** Jab har step par choices hon aur alag raaste ghoom ke same chhoti problem par aa jayein.

**5 sawaal, har baar isi order me:**

1. **State:** aage ka faisla lene ke liye kam se kam kya yaad rakhna padega? Wahi `dp[...]` ke index hain.
2. **Transition:** aakhri step kya ho sakta tha? Har option likho, phir min, max ya sum lo.
3. **Base case:** sabse chhoti problem ka answer, jo bina soche pata ho.
4. **Order:** jis value ki zaroorat hai wo pehle bhar chuki ho.
5. **Answer:** table ki kaun si cell?

**Memo se tabulation:** pehle recursion likho, phir `if (memo[i][j] != -1) { return memo[i][j]; }` jodo. Chal jaye to recursion ke parameters ko loops bana do.

**1D knapsack ka rule:** ek item ek hi baar lena ho to capacity upar se neeche, baar-baar le sakte ho to neeche se upar.

### Is order me karo

| Step | No. | Question | State |
|---|---|---|---|
| 1. 1D se shuru | Q_101 | [Houses Problem](<07_Dynamic_Programming/Q_101_Houses_Problem.cpp>) | dp[i] = pehle i gharon se maximum value, jab koi do paas-paas wale na liye hon. |
| 2. 1D se shuru | Q_188 | [Minimum Coin Change](<07_Dynamic_Programming/Q_188_Minimum_Coin_Change.cpp>) | dp[x] = amount x banane ke liye minimum coins. |
| 3. Grid aur counting | Q_45 | [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>) | dp[i][j] = (1, 1) se (i, j) tak ke valid paths. |
| 4. Grid aur counting | Q_11 | [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>) | dp[i][x] = pehli i positions bharne ke tareeke jahan i-th position par soldier x hai. |
| 5. Lo ya chhodo | Q_14 | [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>) | can[s] = true agar ab tak ke elements se sum exactly s ban sakta hai. |
| 6. Lo ya chhodo | Q_186 | [Count Subsets With a Given Sum](<07_Dynamic_Programming/Q_186_Count_Subsets_With_a_Given_Sum.cpp>) | dp[s] = ab tak ke elements se sum s banane wale subsets ki ginti. |
| 7. Lo ya chhodo | Q_190 | [0/1 Knapsack](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>) | dp[c] = ab tak ke items se, capacity c me, maximum value. |
| 8. Lo ya chhodo | Q_19 | [Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>) | S = ab tak ki toppings se ban sakne wale saare extra costs ka set. |
| 9. Lo ya chhodo | Q_1 | [Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>) | dp[d] = jab dono supports ka farq d ho, tab CHHOTE support ki maximum height. |
| 10. Do strings | Q_189 | [Longest Common Subsequence](<07_Dynamic_Programming/Q_189_Longest_Common_Subsequence.cpp>) | dp[i][j] = a ke pehle i aur b ke pehle j letters ka LCS length. |
| 11. Do strings | Q_193 | [Edit Distance](<07_Dynamic_Programming/Q_193_Edit_Distance.cpp>) | dp[i][j] = A ke pehle i letters ko B ke pehle j letters banane ke minimum operations. |
| 12. Do strings | Q_187 | [Wildcard Pattern Matching](<07_Dynamic_Programming/Q_187_Wildcard_Pattern_Matching.cpp>) | dp[i][j] = text ke pehle i letters aur pattern ke pehle j letters match karte hain ya nahi. |
| 13. Do strings | Q_195 | [Regular Expression Matcher](<07_Dynamic_Programming/Q_195_Regular_Expression_Matcher.cpp>) | dp[i][j] = s ke pehle i aur p ke pehle j characters match karte hain ya nahi. |
| 14. Sequence aur interval | Q_194 | [Longest Increasing Subsequence and Count](<07_Dynamic_Programming/Q_194_Longest_Increasing_Subsequence_and_Count.cpp>) | len[i] = i par khatam hone wali LIS ki length. cnt[i] = aisi kitni subsequences. |
| 15. Sequence aur interval | Q_191 | [Palindrome Partitioning](<07_Dynamic_Programming/Q_191_Palindrome_Partitioning.cpp>) | cut[j] = pehle j letters ko palindromes me todne ke minimum cuts. Saath me pal[i][j] = s[i..j] palindrome hai ya nahi. |
| 16. Sequence aur interval | Q_192 | [Matrix Chain Multiplication](<07_Dynamic_Programming/Q_192_Matrix_Chain_Multiplication.cpp>) | dp[i][j] = matrix i se j tak multiply karne ka minimum cost. |
| 17. Bitmask | Q_196 | [Travelling Salesman, Small N](<07_Dynamic_Programming/Q_196_Travelling_Salesman_Small_N.cpp>) | dp[mask][i] = mask wali cities ghoom chuke, abhi city i par, minimum distance. mask ka bit j = 1 matlab city j ho chuki. |
| 18. Bitmask | Q_197 | [Shortest Superstring](<07_Dynamic_Programming/Q_197_Shortest_Superstring.cpp>) | dp[mask][i] = mask wale fragments jud chuke, aakhri fragment i, minimum length. |

### Transitions ek nazar me

**1D se shuru**

- [Houses Problem](<07_Dynamic_Programming/Q_101_Houses_Problem.cpp>): Ghar i chhodo: dp[i-1]. Ghar i lo: dp[i-2] + value[i], kyunki i-1 nahi le sakte. dp[i] = max(dono).
- [Minimum Coin Change](<07_Dynamic_Programming/Q_188_Minimum_Coin_Change.cpp>): Aakhri coin c maano: dp[x] = min over c of dp[x - c] + 1.

**Grid aur counting**

- [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>): dp[i][j] = dp[i-1][j] + dp[i][j-1]. Cell blocked ho to dp[i][j] = 0.
- [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>): Position i par x tabhi aa sakta hai jab position i-1 par x na ho. dp[i][x] = (dp[i-1] ka total) - dp[i-1][x].

**Lo ya chhodo**

- [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>): Element x lo: can[s] = can[s] OR can[s - x].
- [Count Subsets With a Given Sum](<07_Dynamic_Programming/Q_186_Count_Subsets_With_a_Given_Sum.cpp>): Element x na lo: dp[s]. Element x lo: dp[s - x]. dp[s] = dp[s] + dp[s - x].
- [0/1 Knapsack](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>): Item (w, v) na lo: dp[c]. Item lo: dp[c - w] + v. dp[c] = max(dono).
- [Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>): Nayi topping t: har purane cost c se c, c + t, c + 2t.
- [Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>): Rod r chhodo: dp[d] same. Rod bade support par: farq d + r, chhota same. new[d + r] = max(new[d + r], dp[d]). Rod chhote support par: farq |d - r|, chhota support min(d, r) se badha. new[|d - r|] = max(.., dp[d] + min(d, r)).

**Do strings**

- [Longest Common Subsequence](<07_Dynamic_Programming/Q_189_Longest_Common_Subsequence.cpp>): a[i-1] == b[j-1]: dono letters le lo, dp[i-1][j-1] + 1. Alag hain: ek string ka last letter chhodo, max(dp[i-1][j], dp[i][j-1]).
- [Edit Distance](<07_Dynamic_Programming/Q_193_Edit_Distance.cpp>): Last letters same: dp[i-1][j-1], koi kharcha nahi. Delete A ka last: dp[i-1][j] + 1. Insert B ka last: dp[i][j-1] + 1. Replace: dp[i-1][j-1] + 1.
- [Wildcard Pattern Matching](<07_Dynamic_Programming/Q_187_Wildcard_Pattern_Matching.cpp>): Pattern letter '?' ya text jaisa letter: dp[i][j] = dp[i-1][j-1]. Pattern letter '*': khali maano dp[i][j-1], YA text ka ek letter kha le dp[i-1][j]. Warna false.
- [Regular Expression Matcher](<07_Dynamic_Programming/Q_195_Regular_Expression_Matcher.cpp>): Normal letter ya '.': dp[i-1][j-1], agar current letter match kare. '*' zero baar: 'x*' dono hata do, dp[i][j-2]. '*' ek ya zyada baar: x current letter se match kare to dp[i-1][j].

**Sequence aur interval**

- [Longest Increasing Subsequence and Count](<07_Dynamic_Programming/Q_194_Longest_Increasing_Subsequence_and_Count.cpp>): Har j < i jahan a[j] < a[i]: len[j] + 1 > len[i] ho to len[i] = len[j] + 1 aur cnt[i] = cnt[j]. len[j] + 1 == len[i] ho to cnt[i] += cnt[j].
- [Palindrome Partitioning](<07_Dynamic_Programming/Q_191_Palindrome_Partitioning.cpp>): s[i..j-1] palindrome ho to cut[j] = min(cut[j], cut[i] + 1). pal[i][j] = s[i] == s[j] aur (length 2 se kam ya pal[i+1][j-1]).
- [Matrix Chain Multiplication](<07_Dynamic_Programming/Q_192_Matrix_Chain_Multiplication.cpp>): Aakhri split k par: dp[i][k] + dp[k+1][j] + p[i-1] × p[k] × p[j]. Har k (i se j-1) ka minimum.

**Bitmask**

- [Travelling Salesman, Small N](<07_Dynamic_Programming/Q_196_Travelling_Salesman_Small_N.cpp>): Nayi city j (jo mask me nahi): dp[mask | 1<<j][j] = min(.., dp[mask][i] + dist[i][j]).
- [Shortest Superstring](<07_Dynamic_Programming/Q_197_Shortest_Superstring.cpp>): Fragment j jodo: dp[mask | 1<<j][j] = min(.., dp[mask][i] + len[j] - ov[i][j]). ov[i][j] = i ka end aur j ka start kitne letters match karta hai.


<a id="pattern"></a>

## 10. Question dekh ke pattern pehchano

| Question me ye likha ho | Ye socho | Example |
|---|---|---|
| Lagatar elements ka maximum sum | Kadane | [Maximum Subarray Sum (Kadane)](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>) |
| Lagatar elements ka sum exactly K, negative bhi hain | Prefix sum + map | [Count Subarrays With a Target Sum](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>) |
| Lagatar, sab positive, sum K se kam | Sliding window | [Horse Betting](<01_Arrays/Q_91_Horse_Betting.cpp>), [Maximum Profit Subarray Within a Budget](<01_Arrays/Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp>) |
| Har K size window ka max | Deque | [Sliding Window Maximum](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>) |
| Do elements jinka sum T | Map, ya sort + two pointers | [Coin Pair Indices (Two Sum)](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>), [All Pairs With a Given Sum](<01_Arrays/Q_113_All_Pairs_With_a_Given_Sum.cpp>) |
| Chhota pehle, bada baad me | Running minimum | [Maximum Difference, Smaller Before Larger](<01_Arrays/Q_56_Maximum_Difference_Smaller_Before_Larger.cpp>) |
| Zyada se zyada log/items fit karo | Sort + greedy | [Hot Air Balloon: Maximum People](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>) |
| Subset ka sum K tak | Knapsack DP | [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>) |
| Kitne tareeke | Counting DP | [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>), [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>) |
| Maximum ko minimum karo | Binary search on answer | [Painter's Partition](<06_Greedy_and_Intervals/Q_183_Painters_Partition.cpp>) |
| Sab ko sabse saste me jodo | MST: Kruskal + DSU | [Minimum Spanning Tree Cost](<08_Graphs/Q_204_Minimum_Spanning_Tree_Cost.cpp>) |
| Minimum steps, har step barabar | BFS | [Prison Break Grid](<11_Matrix_and_Grid/Q_219_Prison_Break_Grid.cpp>), [Word Ladder](<08_Graphs/Q_203_Word_Ladder.cpp>) |
| Minimum time, alag weights | Dijkstra | [Ambulance Shortest Path](<08_Graphs/Q_200_Ambulance_Shortest_Path.cpp>) |
| Pehle A phir B karna hai | Topological sort | [Course Order (Topological Sort)](<08_Graphs/Q_202_Course_Order_Topological_Sort.cpp>) |
| i < j par a[i] > a[j] | Merge sort ya BIT | [Count Inversions With Merge Sort](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>) |
| Rank do, barabar ko same rank | Sort + unique + lower_bound | [Rank Transform of an Array](<05_Sorting_and_Searching/Q_30_Rank_Transform_of_an_Array.cpp>) |
| Do sabse chhote baar-baar jodo | Min-heap | [Collecting Candies](<06_Greedy_and_Intervals/Q_99_Collecting_Candies.cpp>) |
| Kitni baar me wapas same position | Cycle lengths ka LCM | [Drum Beats and Jerseys](<03_Numbers_and_Math/Q_93_Drum_Beats_and_Jerseys.cpp>) |
| Brackets sahi hain? | Stack | [Balanced Brackets](<10_Linked_List_Stack_and_Queue/Q_213_Balanced_Brackets.cpp>) |
| Pehle 2 ghante itna, phir itna | min/max se slabs | [Parking Charges by Hour Slabs](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>) |

<a id="limits"></a>

## 11. Constraints se complexity chuno

Andaza: C++ me lagbhag 10^8 simple steps ek second me.

| N kitna hai | Chalne wali complexity | Aam tareeka |
|---|---|---|
| ≤ 10 | O(N!) | Saari permutations |
| ≤ 20 | O(2^N × N) | Bitmask, subsets |
| ≤ 400 | O(N³) | Interval DP |
| ≤ 5,000 | O(N²) | 2D DP, do loops |
| ≤ 10^6 | O(N log N) | Sort, heap, map, segment tree |
| ≤ 10^7 | O(N) | Ek pass, two pointers |
| Usse bada | O(√N) ya O(log N) | Factors, binary search, formula |

`int` lagbhag 2 × 10^9 tak, `long long` lagbhag 9 × 10^18 tak. Sum ya product ho to `long long` hi lo.

<a id="stl"></a>

## 12. C++ STL cheat sheet

| Kaam | Code |
|---|---|
| Sort | `sort(a.begin(), a.end());` |
| Ulta sort | `sort(a.rbegin(), a.rend());` |
| Doosre element se sort | `sort(p.begin(), p.end(), [](auto &x, auto &y) { return x.second < y.second; });` |
| Sum | `accumulate(a.begin(), a.end(), 0LL)` |
| Max element | `*max_element(a.begin(), a.end())` |
| Duplicates hatao (sorted par) | `a.erase(unique(a.begin(), a.end()), a.end());` |
| Pehla element >= x | `lower_bound(a.begin(), a.end(), x) - a.begin()` |
| Frequency | `unordered_map<int, int> f; f[x]++;` |
| Max-heap | `priority_queue<int> pq;` |
| Min-heap | `priority_queue<int, vector<int>, greater<int>> pq;` |
| Ulta karo | `reverse(s.begin(), s.end());` |
| Agli permutation | `next_permutation(a.begin(), a.end())` |
| GCD, LCM | `gcd(a, b)`, `lcm(a, b)` (`<numeric>`, C++17) |
| String se number, number se string | `stoi(s)`, `stoll(s)`, `to_string(n)` |
| Substring | `s.substr(start, length)` |

**DSU, MST ke liye yaad rakhna:**

```cpp
// parent[i] = i se shuru (iota), sz sab 1
int findParent(int x, vector<int> &parent) {
    if (parent[x] == x) {
        return x;
    }
    return parent[x] = findParent(parent[x], parent);   // path compression
}

bool unionSet(int a, int b, vector<int> &parent, vector<int> &sz) {
    a = findParent(a, parent);
    b = findParent(b, parent);
    if (a == b) {
        return false;                                   // pehle se jude hain, cycle banegi
    }
    if (sz[a] < sz[b]) {
        swap(a, b);
    }
    parent[b] = a;
    sz[a] += sz[b];
    return true;
}
```

<a id="mistakes"></a>

## 13. Common galtiyan

| Galti | Kya hota hai | Kaise bachein |
|---|---|---|
| `int` me bada sum | Negative ya ajeeb answer | `long long` |
| Kadane ko 0 se shuru karna | Sab negative par 0 aata hai | Pehle element se shuru: [Q_23](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>) |
| `cin >> int` me `1.5` | 1 padh leta hai, Error print nahi hota | String me padho: [Q_12](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>) |
| Formula me bracket bhoolna | Ek-do hidden test fail | [Q_22](<03_Numbers_and_Math/Q_22_Travel_Time_From_Distance_and_Speed.cpp>) |
| `/` integer division | 5 / 2 = 2 | Ek ko `double` karo |
| `x % 2 == 1` negative par | -3 odd nahi maana jata | `x % 2 != 0` |
| `cin` ke baad `getline` | Khali line milti hai | Beech me `cin.ignore();` |
| Knapsack me loop ki galat disha | Ek item kai baar lag jata hai | [Q_190](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>) |
| BFS me pop par visited | Node do baar queue me | Push karte waqt visited |
| N = 1, K = 0, khali input | Crash | Submit se pehle ye teen case chalao |
| Output me extra text | Sab test fail | "Enter N:" jaisa kuch print mat karo |

**Submit se pehle:** dono sample, sabse chhota input, sab barabar, sab negative, aur boundary value (jaise slab me exactly 2 aur 5 ghante).

<a id="notes"></a>

## 14. Sudhare hue samples

In questions me source page ka sample output apne hi rules se match nahi karta tha ya adhoora tha. File aur tests me sahi output hai.

| No. | Question | Source ne likha | Kyun badla |
|---|---|---|---|
| Q_48 | [Store Sales Report](<04_Conditions_and_Simulation/Q_48_Store_Sales_Report.cpp>) | 87.5, 21.88, Apple | The lines add up to 10 + 25 + 36 + 5 = 76, so the average is 19. |
| Q_80 | [Custom Caesar Cipher With Digits](<02_Strings/Q_80_Custom_Caesar_Cipher_With_Digits.cpp>) | Bmm uif Cftu | The b in best is lowercase, so the shifted letter is a lowercase c. |
| Q_85 | [Doctor's Daily Income](<04_Conditions_and_Simulation/Q_85_Doctors_Daily_Income.cpp>) | Total Income 2000 INR | The fees are 400 × 3 + 300 + 200 × 3 = 2100. |
| Q_127 | [String Compression](<02_Strings/Q_127_String_Compression.cpp>) | a3b2c1 | a3b2c1 has 6 characters, the same as aaabbc, so the stated rule returns the original. The source's sample breaks its own rule. |
| Q_129 | [Capital Letters Counter](<02_Strings/Q_129_Capital_Letters_Counter.cpp>) | Uppercase: 8, Total Alphabets: 17, Format Warning | The line has 7 capitals among 19 letters, which is about 37%. |
| Q_135 | [Burrows-Wheeler Transform](<02_Strings/Q_135_Burrows_Wheeler_Transform.cpp>) | annb$aa (no index printed) | The source shows only the first output line. The index line is added here. |
| Q_150 | [Reversed Number Divisibility](<03_Numbers_and_Math/Q_150_Reversed_Number_Divisibility.cpp>) | Approved | 4321 leaves remainder 1 when divided by 4, so the status is Pending. |
| Q_162 | [Modular Exponentiation](<03_Numbers_and_Math/Q_162_Modular_Exponentiation.cpp>) | 884337246 | The corrected value was checked with Python's built-in pow. |
| Q_171 | [Library Fine](<04_Conditions_and_Simulation/Q_171_Library_Fine.cpp>) | 75 | With these rates the three books cost 15, 45 and 115. |
| Q_188 | [Minimum Coin Change](<07_Dynamic_Programming/Q_188_Minimum_Coin_Change.cpp>) | 4 | 27 = 10 + 10 + 5 + 1 + 1, which is 5 coins. The source's own explanation also reaches 5. |
| Q_192 | [Matrix Chain Multiplication](<07_Dynamic_Programming/Q_192_Matrix_Chain_Multiplication.cpp>) | 26000 | The source pairs 40 20 30 10 with 26000. That value belongs to the four-matrix chain 40 20 30 10 30, which another question bank lists correctly. |
| Q_203 | [Word Ladder](<08_Graphs/Q_203_Word_Ladder.cpp>) | 5 | hit → hot → dot → dog → cog has 4 changes and 5 words. The source prints 5, which is the LeetCode convention of counting words. Check which one your paper wants. |
| Q_206 | [Maximum Flow](<08_Graphs/Q_206_Maximum_Flow.cpp>) | 23 | The value 23 belongs to the textbook network that also has an edge 5 → 4 with capacity 7. The source left that edge out. It is included in the second test. |
| Q_226 | [Tower of Hanoi](<13_Backtracking/Q_226_Tower_of_Hanoi.cpp>) | A->C, A->B, C->B | The source's moves finish on rod B, not on C. For 3 disks it states 7 moves, which matches. |
| Q_227 | [Rat in a Maze](<13_Backtracking/Q_227_Rat_in_a_Maze.cpp>) | DDRDRR, DDRRD | DDRRD has only 5 moves, but this grid needs 6. The two real paths are shown. |
| Q_233 | [LRU Cache](<14_Advanced_Structures_and_Geometry/Q_233_LRU_Cache.cpp>) | 1, -1, 1 | When key 4 is added, the cache holds 1 and 3, and key 1 was used less recently. So 1 is evicted and the last GET prints −1. |
| Q_237 | [Versioned Range Minimum](<14_Advanced_Structures_and_Geometry/Q_237_Versioned_Range_Minimum.cpp>) | 1, 1, 3 | Version 1 is 1 10 5 7, and its minimum is still 1. |
| Q_239 | [Tree Path Additions, Final Values](<14_Advanced_Structures_and_Geometry/Q_239_Tree_Path_Additions_Final_Values.cpp>) | 8 8 3 5 8 | Node 5 lies only on the path 3 → 5, so its final value is 3. |

Jahan statement hi adhoora mila, wahan file ke `Note` me likha hai ki kya assumption li hai. Paper me question aaye to paper ka statement hi follow karna.

<a id="similar"></a>

## 15. Milte-julte LeetCode questions

TCS wala question ho jaye to usi pattern ke ye LeetCode problems karo. Number match na kare to title se search karna.

| Pattern | TCS questions | LeetCode |
|---|---|---|
| Sorting written by hand | [Q_8 Sort Pairs Using Selection Sort](<05_Sorting_and_Searching/Q_8_Sort_Pairs_Using_Selection_Sort.cpp>), [Q_172 Insertion Sort](<05_Sorting_and_Searching/Q_172_Insertion_Sort.cpp>), [Q_33 Selection Sort Stopped After P Passes](<05_Sorting_and_Searching/Q_33_Selection_Sort_Stopped_After_P_Passes.cpp>), [Q_30 Rank Transform of an Array](<05_Sorting_and_Searching/Q_30_Rank_Transform_of_an_Array.cpp>) | 912. Sort an Array, 147. Insertion Sort List, 179. Largest Number, 1331. Rank Transform of an Array, 506. Relative Ranks |
| Inversions and smaller elements | [Q_32 Count Inversions With Merge Sort](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>), [Q_31 Count Smaller Elements to the Left](<01_Arrays/Q_31_Count_Smaller_Elements_to_the_Left.cpp>), [Q_178 Bubble Sort Passes](<05_Sorting_and_Searching/Q_178_Bubble_Sort_Passes.cpp>) | 315. Count of Smaller Numbers After Self, 493. Reverse Pairs, 775. Global and Local Inversions, 1365. How Many Numbers Are Smaller Than the Current Number |
| Minimum spanning tree | [Q_9 Minimum and Second Minimum Spanning Tree](<08_Graphs/Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp>), [Q_204 Minimum Spanning Tree Cost](<08_Graphs/Q_204_Minimum_Spanning_Tree_Cost.cpp>) | 1584. Min Cost to Connect All Points, 1489. Find Critical and Pseudo-Critical Edges in Minimum Spanning Tree, 684. Redundant Connection, 1319. Number of Operations to Make Network Connected |
| Slabs, bills and simulation | [Q_12 Parking Charges by Hour Slabs](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>), [Q_10 Discount Calculator](<04_Conditions_and_Simulation/Q_10_Discount_Calculator.cpp>), [Q_5 Gym Membership Cost](<04_Conditions_and_Simulation/Q_5_Gym_Membership_Cost.cpp>), [Q_171 Library Fine](<04_Conditions_and_Simulation/Q_171_Library_Fine.cpp>) | 2303. Calculate Amount Paid in Taxes, 860. Lemonade Change, 1518. Water Bottles, 412. Fizz Buzz |
| Transactions and hashing | [Q_7 Transaction Monitoring System](<01_Arrays/Q_7_Transaction_Monitoring_System.cpp>), [Q_48 Store Sales Report](<04_Conditions_and_Simulation/Q_48_Store_Sales_Report.cpp>), [Q_53 Pairs of Shoes](<01_Arrays/Q_53_Pairs_of_Shoes.cpp>) | 1169. Invalid Transactions, 219. Contains Duplicate II, 2341. Maximum Number of Pairs in Array, 49. Group Anagrams |
| Greedy after sorting | [Q_13 Hot Air Balloon: Maximum People](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>), [Q_35 EV Charging Cost Optimisation](<06_Greedy_and_Intervals/Q_35_EV_Charging_Cost_Optimisation.cpp>), [Q_34 Maximum Gap](<05_Sorting_and_Searching/Q_34_Maximum_Gap.cpp>) | 1833. Maximum Ice Cream Bars, 881. Boats to Save People, 1710. Maximum Units on a Truck, 164. Maximum Gap |
| Best subarray | [Q_23 Maximum Subarray Sum (Kadane)](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>), [Q_16 Maximum Product Subarray](<01_Arrays/Q_16_Maximum_Product_Subarray.cpp>), [Q_56 Maximum Difference, Smaller Before Larger](<01_Arrays/Q_56_Maximum_Difference_Smaller_Before_Larger.cpp>) | 53. Maximum Subarray, 152. Maximum Product Subarray, 918. Maximum Sum Circular Subarray, 121. Best Time to Buy and Sell Stock, 2016. Maximum Difference Between Increasing Elements |
| Prefix sums and counting subarrays | [Q_46 Count Subarrays With a Target Sum](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>), [Q_92 Golden House](<01_Arrays/Q_92_Golden_House.cpp>), [Q_51 Distinct Bitwise ORs of Subarrays](<01_Arrays/Q_51_Distinct_Bitwise_ORs_of_Subarrays.cpp>) | 560. Subarray Sum Equals K, 974. Subarray Sums Divisible by K, 930. Binary Subarrays With Sum, 898. Bitwise ORs of Subarrays |
| Sliding window | [Q_4 Maximum Profit Subarray Within a Budget](<01_Arrays/Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp>), [Q_91 Horse Betting](<01_Arrays/Q_91_Horse_Betting.cpp>), [Q_216 Sliding Window Maximum](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>), [Q_131 Longest Substring Without Repeating Characters](<02_Strings/Q_131_Longest_Substring_Without_Repeating_Characters.cpp>) | 209. Minimum Size Subarray Sum, 713. Subarray Product Less Than K, 1208. Get Equal Substrings Within Budget, 239. Sliding Window Maximum, 3. Longest Substring Without Repeating Characters |
| Two pointers and pairs | [Q_24 Coin Pair Indices (Two Sum)](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>), [Q_113 All Pairs With a Given Sum](<01_Arrays/Q_113_All_Pairs_With_a_Given_Sum.cpp>), [Q_54 Maximum Efficiency of Three Employees](<01_Arrays/Q_54_Maximum_Efficiency_of_Three_Employees.cpp>) | 1. Two Sum, 167. Two Sum II - Input Array Is Sorted, 15. 3Sum, 628. Maximum Product of Three Numbers |
| Merging and three-way sorting | [Q_25 Merge Ascending and Descending Arrays](<05_Sorting_and_Searching/Q_25_Merge_Ascending_and_Descending_Arrays.cpp>), [Q_64 Sort Risk Levels 0, 1, 2](<05_Sorting_and_Searching/Q_64_Sort_Risk_Levels_0_1_2.cpp>), [Q_57 Sort an Array of 5s, 6s and 7s](<05_Sorting_and_Searching/Q_57_Sort_an_Array_of_5s_6s_and_7s.cpp>) | 88. Merge Sorted Array, 21. Merge Two Sorted Lists, 75. Sort Colors, 283. Move Zeroes |
| Rotations | [Q_15 Minimum Array Rotations](<01_Arrays/Q_15_Minimum_Array_Rotations.cpp>), [Q_108 Rotate Array, First Element Fixed](<01_Arrays/Q_108_Rotate_Array_First_Element_Fixed.cpp>), [Q_128 String Rotation Check](<02_Strings/Q_128_String_Rotation_Check.cpp>) | 189. Rotate Array, 796. Rotate String, 33. Search in Rotated Sorted Array, 1752. Check if Array Is Sorted and Rotated |
| Subset and knapsack DP | [Q_14 Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>), [Q_186 Count Subsets With a Given Sum](<07_Dynamic_Programming/Q_186_Count_Subsets_With_a_Given_Sum.cpp>), [Q_1 Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>), [Q_190 0/1 Knapsack](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>) | 416. Partition Equal Subset Sum, 494. Target Sum, 1049. Last Stone Weight II, 956. Tallest Billboard, 322. Coin Change |
| Counting DP | [Q_11 Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>), [Q_45 Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>), [Q_101 Houses Problem](<07_Dynamic_Programming/Q_101_Houses_Problem.cpp>) | 63. Unique Paths II, 62. Unique Paths, 935. Knight Dialer, 198. House Robber, 70. Climbing Stairs |
| String DP | [Q_189 Longest Common Subsequence](<07_Dynamic_Programming/Q_189_Longest_Common_Subsequence.cpp>), [Q_193 Edit Distance](<07_Dynamic_Programming/Q_193_Edit_Distance.cpp>), [Q_187 Wildcard Pattern Matching](<07_Dynamic_Programming/Q_187_Wildcard_Pattern_Matching.cpp>) | 1143. Longest Common Subsequence, 72. Edit Distance, 44. Wildcard Matching, 10. Regular Expression Matching, 583. Delete Operation for Two Strings |
| Closest cost and combinations | [Q_19 Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>), [Q_227 Rat in a Maze](<13_Backtracking/Q_227_Rat_in_a_Maze.cpp>) | 1774. Closest Dessert Cost, 39. Combination Sum, 16. 3Sum Closest, 78. Subsets |
| Trees | [Q_27 Minimum Depth of a Binary Tree](<09_Trees/Q_27_Minimum_Depth_of_a_Binary_Tree.cpp>), [Q_210 Maximum Path Sum in a Binary Tree](<09_Trees/Q_210_Maximum_Path_Sum_in_a_Binary_Tree.cpp>) | 111. Minimum Depth of Binary Tree, 102. Binary Tree Level Order Traversal, 104. Maximum Depth of Binary Tree, 124. Binary Tree Maximum Path Sum |
| Graphs and shortest paths | [Q_200 Ambulance Shortest Path](<08_Graphs/Q_200_Ambulance_Shortest_Path.cpp>), [Q_202 Course Order (Topological Sort)](<08_Graphs/Q_202_Course_Order_Topological_Sort.cpp>), [Q_221 Number of Islands](<11_Matrix_and_Grid/Q_221_Number_of_Islands.cpp>) | 743. Network Delay Time, 207. Course Schedule, 210. Course Schedule II, 200. Number of Islands, 994. Rotting Oranges |
| Stack | [Q_213 Balanced Brackets](<10_Linked_List_Stack_and_Queue/Q_213_Balanced_Brackets.cpp>), [Q_215 Largest Rectangle in a Histogram](<10_Linked_List_Stack_and_Queue/Q_215_Largest_Rectangle_in_a_Histogram.cpp>) | 20. Valid Parentheses, 921. Minimum Add to Make Parentheses Valid, 84. Largest Rectangle in Histogram, 739. Daily Temperatures |
| Heap | [Q_99 Collecting Candies](<06_Greedy_and_Intervals/Q_99_Collecting_Candies.cpp>), [Q_177 Kth Largest Element](<05_Sorting_and_Searching/Q_177_Kth_Largest_Element.cpp>), [Q_182 Minimum Cost to Hire K Workers](<06_Greedy_and_Intervals/Q_182_Minimum_Cost_to_Hire_K_Workers.cpp>) | 1046. Last Stone Weight, 215. Kth Largest Element in an Array, 347. Top K Frequent Elements, 857. Minimum Cost to Hire K Workers |
| Number theory | [Q_3 Prime Factors in Ascending Order](<03_Numbers_and_Math/Q_3_Prime_Factors_in_Ascending_Order.cpp>), [Q_100 Square-Free Divisors](<03_Numbers_and_Math/Q_100_Square_Free_Divisors.cpp>), [Q_98 Kth Largest Factor](<03_Numbers_and_Math/Q_98_Kth_Largest_Factor.cpp>), [Q_153 Sum of Primes up to N](<03_Numbers_and_Math/Q_153_Sum_of_Primes_up_to_N.cpp>) | 204. Count Primes, 2521. Distinct Prime Factors of Product of Array, 1492. The kth Factor of n, 507. Perfect Number, 50. Pow(x, n) |
| Number conversion | [Q_29 Integer to Roman, Extended Range](<03_Numbers_and_Math/Q_29_Integer_to_Roman_Extended_Range.cpp>), [Q_60 Binary to Decimal](<03_Numbers_and_Math/Q_60_Binary_to_Decimal.cpp>), [Q_155 Decimal to Hexadecimal](<03_Numbers_and_Math/Q_155_Decimal_to_Hexadecimal.cpp>) | 12. Integer to Roman, 13. Roman to Integer, 405. Convert a Number to Hexadecimal, 504. Base 7, 273. Integer to English Words |
| Permutation cycles | [Q_93 Drum Beats and Jerseys](<03_Numbers_and_Math/Q_93_Drum_Beats_and_Jerseys.cpp>), [Q_42 Minimum Adjacent Swaps to Transform](<05_Sorting_and_Searching/Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp>), [Q_115 Find the Duplicate Number](<01_Arrays/Q_115_Find_the_Duplicate_Number.cpp>) | 565. Array Nesting, 287. Find the Duplicate Number, 268. Missing Number, 41. First Missing Positive |
| String basics | [Q_40 Palindrome String](<02_Strings/Q_40_Palindrome_String.cpp>), [Q_127 String Compression](<02_Strings/Q_127_String_Compression.cpp>), [Q_59 Longest Common Prefix](<02_Strings/Q_59_Longest_Common_Prefix.cpp>), [Q_122 Reverse Words in a Sentence](<02_Strings/Q_122_Reverse_Words_in_a_Sentence.cpp>) | 125. Valid Palindrome, 443. String Compression, 14. Longest Common Prefix, 151. Reverse Words in a String, 5. Longest Palindromic Substring |

<a id="az"></a>

## 16. A to Z index

| Question | No. | Topic | Level |
|---|---|---|---|
| [0/1 Knapsack](<07_Dynamic_Programming/Q_190_0_1_Knapsack.cpp>) | Q_190 | Dynamic Programming | Medium |
| [2-SAT](<08_Graphs/Q_208_2_SAT.cpp>) | Q_208 | Graphs | Hard |
| [Alien Dictionary](<08_Graphs/Q_205_Alien_Dictionary.cpp>) | Q_205 | Graphs | Hard |
| [All Pairs With a Given Sum](<01_Arrays/Q_113_All_Pairs_With_a_Given_Sum.cpp>) | Q_113 | Arrays | Medium |
| [Ambulance Shortest Path](<08_Graphs/Q_200_Ambulance_Shortest_Path.cpp>) | Q_200 | Graphs | Medium |
| [Anagram Check](<02_Strings/Q_119_Anagram_Check.cpp>) | Q_119 | Strings | Easy |
| [Aqua Curtains in the Labelled Box](<02_Strings/Q_67_Aqua_Curtains_in_the_Labelled_Box.cpp>) | Q_67 | Strings | Easy |
| [Area Calculator](<03_Numbers_and_Math/Q_160_Area_Calculator.cpp>) | Q_160 | Numbers and Math | Easy |
| [Armstrong Number](<03_Numbers_and_Math/Q_142_Armstrong_Number.cpp>) | Q_142 | Numbers and Math | Easy |
| [Arrange the King's Army](<07_Dynamic_Programming/Q_11_Arrange_the_Kings_Army.cpp>) | Q_11 | Dynamic Programming | Medium |
| [Autocomplete With a Trie](<14_Advanced_Structures_and_Geometry/Q_230_Autocomplete_With_a_Trie.cpp>) | Q_230 | Advanced Structures and Geometry | Hard |
| [Balance Stars and Hashes](<02_Strings/Q_72_Balance_Stars_and_Hashes.cpp>) | Q_72 | Strings | Easy |
| [Balanced Brackets](<10_Linked_List_Stack_and_Queue/Q_213_Balanced_Brackets.cpp>) | Q_213 | Linked List, Stack and Queue | Medium |
| [Bank A or Bank B](<03_Numbers_and_Math/Q_95_Bank_A_or_Bank_B.cpp>) | Q_95 | Numbers and Math | Medium |
| [BFS From Department 1](<08_Graphs/Q_198_BFS_From_Department_1.cpp>) | Q_198 | Graphs | Medium |
| [Binary Search](<05_Sorting_and_Searching/Q_175_Binary_Search.cpp>) | Q_175 | Sorting and Searching | Easy |
| [Binary to Decimal](<03_Numbers_and_Math/Q_60_Binary_to_Decimal.cpp>) | Q_60 | Numbers and Math | Easy |
| [Bubble Sort](<05_Sorting_and_Searching/Q_174_Bubble_Sort.cpp>) | Q_174 | Sorting and Searching | Easy |
| [Bubble Sort Passes](<05_Sorting_and_Searching/Q_178_Bubble_Sort_Passes.cpp>) | Q_178 | Sorting and Searching | Medium |
| [Burrows-Wheeler Transform](<02_Strings/Q_135_Burrows_Wheeler_Transform.cpp>) | Q_135 | Strings | Hard |
| [Caesar Cipher](<02_Strings/Q_124_Caesar_Cipher.cpp>) | Q_124 | Strings | Easy |
| [Candy Jar](<04_Conditions_and_Simulation/Q_77_Candy_Jar.cpp>) | Q_77 | Conditions and Simulation | Easy |
| [Canteen Bill Splitter](<03_Numbers_and_Math/Q_157_Canteen_Bill_Splitter.cpp>) | Q_157 | Numbers and Math | Easy |
| [Capital Letters Counter](<02_Strings/Q_129_Capital_Letters_Counter.cpp>) | Q_129 | Strings | Easy |
| [Chain Marketing Commission](<04_Conditions_and_Simulation/Q_84_Chain_Marketing_Commission.cpp>) | Q_84 | Conditions and Simulation | Medium |
| [Coin Pair Indices (Two Sum)](<01_Arrays/Q_24_Coin_Pair_Indices_Two_Sum.cpp>) | Q_24 | Arrays | Easy |
| [Collecting Candies](<06_Greedy_and_Intervals/Q_99_Collecting_Candies.cpp>) | Q_99 | Greedy and Intervals | Medium |
| [College Timetable](<03_Numbers_and_Math/Q_139_College_Timetable.cpp>) | Q_139 | Numbers and Math | Easy |
| [Common Substring by Rolling Hash](<02_Strings/Q_134_Common_Substring_by_Rolling_Hash.cpp>) | Q_134 | Strings | Hard |
| [Convert a String by Smallest Letters](<02_Strings/Q_94_Convert_a_String_by_Smallest_Letters.cpp>) | Q_94 | Strings | Hard |
| [Convex Hull Fence](<14_Advanced_Structures_and_Geometry/Q_234_Convex_Hull_Fence.cpp>) | Q_234 | Advanced Structures and Geometry | Hard |
| [Count Inversions With Merge Sort](<05_Sorting_and_Searching/Q_32_Count_Inversions_With_Merge_Sort.cpp>) | Q_32 | Sorting and Searching | Medium |
| [Count Positive, Negative and Zero](<01_Arrays/Q_36_Count_Positive_Negative_and_Zero.cpp>) | Q_36 | Arrays | Easy |
| [Count Smaller Elements to the Left](<01_Arrays/Q_31_Count_Smaller_Elements_to_the_Left.cpp>) | Q_31 | Arrays | Easy |
| [Count Subarrays With a Target Sum](<01_Arrays/Q_46_Count_Subarrays_With_a_Target_Sum.cpp>) | Q_46 | Arrays | Medium |
| [Count Subsets With a Given Sum](<07_Dynamic_Programming/Q_186_Count_Subsets_With_a_Given_Sum.cpp>) | Q_186 | Dynamic Programming | Medium |
| [Count the Sundays](<03_Numbers_and_Math/Q_63_Count_the_Sundays.cpp>) | Q_63 | Numbers and Math | Easy |
| [Count Vowels and Consonants](<02_Strings/Q_120_Count_Vowels_and_Consonants.cpp>) | Q_120 | Strings | Easy |
| [Course Order (Topological Sort)](<08_Graphs/Q_202_Course_Order_Topological_Sort.cpp>) | Q_202 | Graphs | Medium |
| [Custom Caesar Cipher With Digits](<02_Strings/Q_80_Custom_Caesar_Cipher_With_Digits.cpp>) | Q_80 | Strings | Medium |
| [Decimal to Binary, Octal and Hex](<03_Numbers_and_Math/Q_145_Decimal_to_Binary_Octal_and_Hex.cpp>) | Q_145 | Numbers and Math | Easy |
| [Decimal to Hexadecimal](<03_Numbers_and_Math/Q_155_Decimal_to_Hexadecimal.cpp>) | Q_155 | Numbers and Math | Easy |
| [Digital Root](<03_Numbers_and_Math/Q_147_Digital_Root.cpp>) | Q_147 | Numbers and Math | Easy |
| [Discount Calculator](<04_Conditions_and_Simulation/Q_10_Discount_Calculator.cpp>) | Q_10 | Conditions and Simulation | Easy |
| [Distinct Bitwise ORs of Subarrays](<01_Arrays/Q_51_Distinct_Bitwise_ORs_of_Subarrays.cpp>) | Q_51 | Arrays | Medium |
| [Divisible by 9](<03_Numbers_and_Math/Q_55_Divisible_by_9.cpp>) | Q_55 | Numbers and Math | Easy |
| [Doctor's Daily Income](<04_Conditions_and_Simulation/Q_85_Doctors_Daily_Income.cpp>) | Q_85 | Conditions and Simulation | Easy |
| [Drone Delivery DFS](<08_Graphs/Q_199_Drone_Delivery_DFS.cpp>) | Q_199 | Graphs | Medium |
| [Drum Beats and Jerseys](<03_Numbers_and_Math/Q_93_Drum_Beats_and_Jerseys.cpp>) | Q_93 | Numbers and Math | Medium |
| [Edit Distance](<07_Dynamic_Programming/Q_193_Edit_Distance.cpp>) | Q_193 | Dynamic Programming | Hard |
| [Elements Greater Than All Before Them](<01_Arrays/Q_65_Elements_Greater_Than_All_Before_Them.cpp>) | Q_65 | Arrays | Easy |
| [Emergency Ward Heart Rate](<04_Conditions_and_Simulation/Q_167_Emergency_Ward_Heart_Rate.cpp>) | Q_167 | Conditions and Simulation | Easy |
| [EV Charging Cost Optimisation](<06_Greedy_and_Intervals/Q_35_EV_Charging_Cost_Optimisation.cpp>) | Q_35 | Greedy and Intervals | Medium |
| [Fast Power](<03_Numbers_and_Math/Q_146_Fast_Power.cpp>) | Q_146 | Numbers and Math | Easy |
| [Fibonacci Check](<03_Numbers_and_Math/Q_156_Fibonacci_Check.cpp>) | Q_156 | Numbers and Math | Easy |
| [File Name Validation](<02_Strings/Q_118_File_Name_Validation.cpp>) | Q_118 | Strings | Easy |
| [Find the Duplicate Number](<01_Arrays/Q_115_Find_the_Duplicate_Number.cpp>) | Q_115 | Arrays | Medium |
| [First N Fibonacci Terms](<03_Numbers_and_Math/Q_143_First_N_Fibonacci_Terms.cpp>) | Q_143 | Numbers and Math | Easy |
| [First Non-Repeating Character](<02_Strings/Q_121_First_Non_Repeating_Character.cpp>) | Q_121 | Strings | Easy |
| [First Occurrence of a Target](<05_Sorting_and_Searching/Q_26_First_Occurrence_of_a_Target.cpp>) | Q_26 | Sorting and Searching | Easy |
| [Fittest Trainee by Oxygen Level](<04_Conditions_and_Simulation/Q_78_Fittest_Trainee_by_Oxygen_Level.cpp>) | Q_78 | Conditions and Simulation | Medium |
| [Flood Fill](<11_Matrix_and_Grid/Q_218_Flood_Fill.cpp>) | Q_218 | Matrix and Grid | Medium |
| [Food Packet Distribution](<03_Numbers_and_Math/Q_152_Food_Packet_Distribution.cpp>) | Q_152 | Numbers and Math | Easy |
| [Frequency of Each Element](<01_Arrays/Q_106_Frequency_of_Each_Element.cpp>) | Q_106 | Arrays | Easy |
| [Fullest Row in the Parking Lot](<11_Matrix_and_Grid/Q_74_Fullest_Row_in_the_Parking_Lot.cpp>) | Q_74 | Matrix and Grid | Easy |
| [GCD and LCM](<03_Numbers_and_Math/Q_141_GCD_and_LCM.cpp>) | Q_141 | Numbers and Math | Easy |
| [Golden House](<01_Arrays/Q_92_Golden_House.cpp>) | Q_92 | Arrays | Medium |
| [Grid Paths With Blocked Cells](<07_Dynamic_Programming/Q_45_Grid_Paths_With_Blocked_Cells.cpp>) | Q_45 | Dynamic Programming | Medium |
| [Group Anagrams](<02_Strings/Q_133_Group_Anagrams.cpp>) | Q_133 | Strings | Medium |
| [Guests on the Cruise](<01_Arrays/Q_75_Guests_on_the_Cruise.cpp>) | Q_75 | Arrays | Easy |
| [Gym Fees From Fixed Plans](<06_Greedy_and_Intervals/Q_6_Gym_Fees_From_Fixed_Plans.cpp>) | Q_6 | Greedy and Intervals | Easy |
| [Gym Membership Cost](<04_Conditions_and_Simulation/Q_5_Gym_Membership_Cost.cpp>) | Q_5 | Conditions and Simulation | Easy |
| [Habitat Zones by Selection Sort](<05_Sorting_and_Searching/Q_176_Habitat_Zones_by_Selection_Sort.cpp>) | Q_176 | Sorting and Searching | Easy |
| [Handshake Count](<03_Numbers_and_Math/Q_138_Handshake_Count.cpp>) | Q_138 | Numbers and Math | Easy |
| [Happy and Sad People](<04_Conditions_and_Simulation/Q_21_Happy_and_Sad_People.cpp>) | Q_21 | Conditions and Simulation | Medium |
| [Horse Betting](<01_Arrays/Q_91_Horse_Betting.cpp>) | Q_91 | Arrays | Medium |
| [Hot Air Balloon: Maximum People](<06_Greedy_and_Intervals/Q_13_Hot_Air_Balloon_Maximum_People.cpp>) | Q_13 | Greedy and Intervals | Medium |
| [Houses Problem](<07_Dynamic_Programming/Q_101_Houses_Problem.cpp>) | Q_101 | Dynamic Programming | Medium |
| [Insertion Sort](<05_Sorting_and_Searching/Q_172_Insertion_Sort.cpp>) | Q_172 | Sorting and Searching | Easy |
| [Insertion Sort: Print Every Pass](<05_Sorting_and_Searching/Q_173_Insertion_Sort_Print_Every_Pass.cpp>) | Q_173 | Sorting and Searching | Easy |
| [Integer to Roman, Extended Range](<03_Numbers_and_Math/Q_29_Integer_to_Roman_Extended_Range.cpp>) | Q_29 | Numbers and Math | Easy |
| [Inversions in a Price Array](<05_Sorting_and_Searching/Q_180_Inversions_in_a_Price_Array.cpp>) | Q_180 | Sorting and Searching | Hard |
| [Inverted Star Triangle](<12_Patterns/Q_224_Inverted_Star_Triangle.cpp>) | Q_224 | Patterns | Easy |
| [Items Above Average](<01_Arrays/Q_112_Items_Above_Average.cpp>) | Q_112 | Arrays | Easy |
| [Jump Game](<06_Greedy_and_Intervals/Q_181_Jump_Game.cpp>) | Q_181 | Greedy and Intervals | Medium |
| [Kth Largest Element](<05_Sorting_and_Searching/Q_177_Kth_Largest_Element.cpp>) | Q_177 | Sorting and Searching | Medium |
| [Kth Largest Factor](<03_Numbers_and_Math/Q_98_Kth_Largest_Factor.cpp>) | Q_98 | Numbers and Math | Medium |
| [Kth Smallest in a Sorted Matrix](<11_Matrix_and_Grid/Q_222_Kth_Smallest_in_a_Sorted_Matrix.cpp>) | Q_222 | Matrix and Grid | Hard |
| [Laptops With Enough Battery](<01_Arrays/Q_20_Laptops_With_Enough_Battery.cpp>) | Q_20 | Arrays | Easy |
| [Largest Rectangle in a Histogram](<10_Linked_List_Stack_and_Queue/Q_215_Largest_Rectangle_in_a_Histogram.cpp>) | Q_215 | Linked List, Stack and Queue | Hard |
| [LCM of Two Numbers](<03_Numbers_and_Math/Q_43_LCM_of_Two_Numbers.cpp>) | Q_43 | Numbers and Math | Easy |
| [Leap Year Planner](<04_Conditions_and_Simulation/Q_169_Leap_Year_Planner.cpp>) | Q_169 | Conditions and Simulation | Easy |
| [Level Order of a Binary Tree](<09_Trees/Q_209_Level_Order_of_a_Binary_Tree.cpp>) | Q_209 | Trees | Medium |
| [Library Fine](<04_Conditions_and_Simulation/Q_171_Library_Fine.cpp>) | Q_171 | Conditions and Simulation | Medium |
| [Longest Common Prefix](<02_Strings/Q_59_Longest_Common_Prefix.cpp>) | Q_59 | Strings | Easy |
| [Longest Common Subsequence](<07_Dynamic_Programming/Q_189_Longest_Common_Subsequence.cpp>) | Q_189 | Dynamic Programming | Medium |
| [Longest Consecutive Sequence](<01_Arrays/Q_116_Longest_Consecutive_Sequence.cpp>) | Q_116 | Arrays | Medium |
| [Longest Increasing Subsequence and Count](<07_Dynamic_Programming/Q_194_Longest_Increasing_Subsequence_and_Count.cpp>) | Q_194 | Dynamic Programming | Hard |
| [Longest Palindromic Substring](<02_Strings/Q_132_Longest_Palindromic_Substring.cpp>) | Q_132 | Strings | Medium |
| [Longest Substring Without Repeating Characters](<02_Strings/Q_131_Longest_Substring_Without_Repeating_Characters.cpp>) | Q_131 | Strings | Medium |
| [LRU Cache](<14_Advanced_Structures_and_Geometry/Q_233_LRU_Cache.cpp>) | Q_233 | Advanced Structures and Geometry | Hard |
| [Make Array Beautiful](<01_Arrays/Q_73_Make_Array_Beautiful.cpp>) | Q_73 | Arrays | Easy |
| [Matrix Chain Multiplication](<07_Dynamic_Programming/Q_192_Matrix_Chain_Multiplication.cpp>) | Q_192 | Dynamic Programming | Hard |
| [Matrix Diagonal Sum](<11_Matrix_and_Grid/Q_217_Matrix_Diagonal_Sum.cpp>) | Q_217 | Matrix and Grid | Medium |
| [Maximum Difference, Smaller Before Larger](<01_Arrays/Q_56_Maximum_Difference_Smaller_Before_Larger.cpp>) | Q_56 | Arrays | Easy |
| [Maximum Efficiency of Three Employees](<01_Arrays/Q_54_Maximum_Efficiency_of_Three_Employees.cpp>) | Q_54 | Arrays | Medium |
| [Maximum Flow](<08_Graphs/Q_206_Maximum_Flow.cpp>) | Q_206 | Graphs | Hard |
| [Maximum Gap](<05_Sorting_and_Searching/Q_34_Maximum_Gap.cpp>) | Q_34 | Sorting and Searching | Medium |
| [Maximum Path Sum in a Binary Tree](<09_Trees/Q_210_Maximum_Path_Sum_in_a_Binary_Tree.cpp>) | Q_210 | Trees | Hard |
| [Maximum Product Subarray](<01_Arrays/Q_16_Maximum_Product_Subarray.cpp>) | Q_16 | Arrays | Medium |
| [Maximum Profit Subarray Within a Budget](<01_Arrays/Q_4_Maximum_Profit_Subarray_Within_a_Budget.cpp>) | Q_4 | Arrays | Medium |
| [Maximum Subarray Sum (Kadane)](<01_Arrays/Q_23_Maximum_Subarray_Sum_Kadane.cpp>) | Q_23 | Arrays | Medium |
| [Maximum Subset Sum Within a Limit](<07_Dynamic_Programming/Q_14_Maximum_Subset_Sum_Within_a_Limit.cpp>) | Q_14 | Dynamic Programming | Medium |
| [Maximum Sum of a Window of Size K](<01_Arrays/Q_44_Maximum_Sum_of_a_Window_of_Size_K.cpp>) | Q_44 | Arrays | Medium |
| [Merge Ascending and Descending Arrays](<05_Sorting_and_Searching/Q_25_Merge_Ascending_and_Descending_Arrays.cpp>) | Q_25 | Sorting and Searching | Easy |
| [Merge Intervals](<06_Greedy_and_Intervals/Q_185_Merge_Intervals.cpp>) | Q_185 | Greedy and Intervals | Hard |
| [Merge Two Sorted Arrays Without Extra Space](<05_Sorting_and_Searching/Q_58_Merge_Two_Sorted_Arrays_Without_Extra_Space.cpp>) | Q_58 | Sorting and Searching | Medium |
| [Merge Two Sorted Lists](<05_Sorting_and_Searching/Q_179_Merge_Two_Sorted_Lists.cpp>) | Q_179 | Sorting and Searching | Medium |
| [Minimum Adjacent Swaps to Transform](<05_Sorting_and_Searching/Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp>) | Q_42 | Sorting and Searching | Medium |
| [Minimum and Second Minimum Spanning Tree](<08_Graphs/Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp>) | Q_9 | Graphs | Hard |
| [Minimum Array Rotations](<01_Arrays/Q_15_Minimum_Array_Rotations.cpp>) | Q_15 | Arrays | Easy |
| [Minimum Coin Change](<07_Dynamic_Programming/Q_188_Minimum_Coin_Change.cpp>) | Q_188 | Dynamic Programming | Medium |
| [Minimum Cost to Hire K Workers](<06_Greedy_and_Intervals/Q_182_Minimum_Cost_to_Hire_K_Workers.cpp>) | Q_182 | Greedy and Intervals | Hard |
| [Minimum Depth of a Binary Tree](<09_Trees/Q_27_Minimum_Depth_of_a_Binary_Tree.cpp>) | Q_27 | Trees | Medium |
| [Minimum Meeting Rooms](<06_Greedy_and_Intervals/Q_184_Minimum_Meeting_Rooms.cpp>) | Q_184 | Greedy and Intervals | Hard |
| [Minimum Row Sum With Cost Replacement](<11_Matrix_and_Grid/Q_41_Minimum_Row_Sum_With_Cost_Replacement.cpp>) | Q_41 | Matrix and Grid | Easy |
| [Minimum Spanning Tree Cost](<08_Graphs/Q_204_Minimum_Spanning_Tree_Cost.cpp>) | Q_204 | Graphs | Hard |
| [Minimum Window Substring](<02_Strings/Q_136_Minimum_Window_Substring.cpp>) | Q_136 | Strings | Hard |
| [Missing Number From 1 to N](<01_Arrays/Q_107_Missing_Number_From_1_to_N.cpp>) | Q_107 | Arrays | Easy |
| [Mixed Factorial Series](<03_Numbers_and_Math/Q_149_Mixed_Factorial_Series.cpp>) | Q_149 | Numbers and Math | Easy |
| [Mixed Series of 7s and 6s](<03_Numbers_and_Math/Q_86_Mixed_Series_of_7s_and_6s.cpp>) | Q_86 | Numbers and Math | Easy |
| [Mixed Series of Evens and Halves](<03_Numbers_and_Math/Q_88_Mixed_Series_of_Evens_and_Halves.cpp>) | Q_88 | Numbers and Math | Easy |
| [Mixed Series of Powers of 2 and 3](<03_Numbers_and_Math/Q_87_Mixed_Series_of_Powers_of_2_and_3.cpp>) | Q_87 | Numbers and Math | Easy |
| [Modular Exponentiation](<03_Numbers_and_Math/Q_162_Modular_Exponentiation.cpp>) | Q_162 | Numbers and Math | Hard |
| [Monkeys on the Tree](<03_Numbers_and_Math/Q_83_Monkeys_on_the_Tree.cpp>) | Q_83 | Numbers and Math | Medium |
| [Most Frequent Character](<02_Strings/Q_125_Most_Frequent_Character.cpp>) | Q_125 | Strings | Easy |
| [N-Queens Count](<13_Backtracking/Q_228_N_Queens_Count.cpp>) | Q_228 | Backtracking | Hard |
| [Network Infection Time](<08_Graphs/Q_201_Network_Infection_Time.cpp>) | Q_201 | Graphs | Medium |
| [Network Queue Simulation](<10_Linked_List_Stack_and_Queue/Q_214_Network_Queue_Simulation.cpp>) | Q_214 | Linked List, Stack and Queue | Medium |
| [Nim Game](<03_Numbers_and_Math/Q_163_Nim_Game.cpp>) | Q_163 | Numbers and Math | Hard |
| [Nth Odd Number and Sum](<03_Numbers_and_Math/Q_159_Nth_Odd_Number_and_Sum.cpp>) | Q_159 | Numbers and Math | Easy |
| [Number Classification](<04_Conditions_and_Simulation/Q_170_Number_Classification.cpp>) | Q_170 | Conditions and Simulation | Easy |
| [Number of Islands](<11_Matrix_and_Grid/Q_221_Number_of_Islands.cpp>) | Q_221 | Matrix and Grid | Hard |
| [Number Pyramid](<12_Patterns/Q_223_Number_Pyramid.cpp>) | Q_223 | Patterns | Easy |
| [Octal to Decimal](<03_Numbers_and_Math/Q_148_Octal_to_Decimal.cpp>) | Q_148 | Numbers and Math | Easy |
| [Odd Balloon Colour](<01_Arrays/Q_76_Odd_Balloon_Colour.cpp>) | Q_76 | Arrays | Easy |
| [Odd Ticket Prices](<01_Arrays/Q_18_Odd_Ticket_Prices.cpp>) | Q_18 | Arrays | Easy |
| [Odd-Even Separator](<01_Arrays/Q_111_Odd_Even_Separator.cpp>) | Q_111 | Arrays | Easy |
| [Odd-Even Vehicle Fine](<01_Arrays/Q_70_Odd_Even_Vehicle_Fine.cpp>) | Q_70 | Arrays | Easy |
| [Odd-Occurring Element](<01_Arrays/Q_103_Odd_Occurring_Element.cpp>) | Q_103 | Arrays | Easy |
| [Painter's Partition](<06_Greedy_and_Intervals/Q_183_Painters_Partition.cpp>) | Q_183 | Greedy and Intervals | Hard |
| [Painting Cost Estimate](<03_Numbers_and_Math/Q_81_Painting_Cost_Estimate.cpp>) | Q_81 | Numbers and Math | Easy |
| [Pairs of Shoes](<01_Arrays/Q_53_Pairs_of_Shoes.cpp>) | Q_53 | Arrays | Easy |
| [Palindrome Numbers in a Range](<03_Numbers_and_Math/Q_154_Palindrome_Numbers_in_a_Range.cpp>) | Q_154 | Numbers and Math | Easy |
| [Palindrome Partitioning](<07_Dynamic_Programming/Q_191_Palindrome_Partitioning.cpp>) | Q_191 | Dynamic Programming | Hard |
| [Palindrome String](<02_Strings/Q_40_Palindrome_String.cpp>) | Q_40 | Strings | Easy |
| [Parking Charges by Hour Slabs](<04_Conditions_and_Simulation/Q_12_Parking_Charges_by_Hour_Slabs.cpp>) | Q_12 | Conditions and Simulation | Easy |
| [Party Table Seating](<04_Conditions_and_Simulation/Q_165_Party_Table_Seating.cpp>) | Q_165 | Conditions and Simulation | Easy |
| [Perfect Number](<03_Numbers_and_Math/Q_144_Perfect_Number.cpp>) | Q_144 | Numbers and Math | Easy |
| [Polynomial Multiplication](<14_Advanced_Structures_and_Geometry/Q_238_Polynomial_Multiplication.cpp>) | Q_238 | Advanced Structures and Geometry | Hard |
| [Price From Product of Digits](<03_Numbers_and_Math/Q_66_Price_From_Product_of_Digits.cpp>) | Q_66 | Numbers and Math | Easy |
| [Prime Check](<03_Numbers_and_Math/Q_140_Prime_Check.cpp>) | Q_140 | Numbers and Math | Easy |
| [Prime Factors in Ascending Order](<03_Numbers_and_Math/Q_3_Prime_Factors_in_Ascending_Order.cpp>) | Q_3 | Numbers and Math | Easy |
| [Primes as Sums of Consecutive Primes](<03_Numbers_and_Math/Q_96_Primes_as_Sums_of_Consecutive_Primes.cpp>) | Q_96 | Numbers and Math | Medium |
| [Prison Break Grid](<11_Matrix_and_Grid/Q_219_Prison_Break_Grid.cpp>) | Q_219 | Matrix and Grid | Medium |
| [Product of Comma-Separated Numbers](<02_Strings/Q_17_Product_of_Comma_Separated_Numbers.cpp>) | Q_17 | Strings | Easy |
| [Product of Non-Zero Elements](<01_Arrays/Q_109_Product_of_Non_Zero_Elements.cpp>) | Q_109 | Arrays | Easy |
| [Push Empty Packets to the End](<01_Arrays/Q_61_Push_Empty_Packets_to_the_End.cpp>) | Q_61 | Arrays | Easy |
| [Radiant Gemstones](<02_Strings/Q_130_Radiant_Gemstones.cpp>) | Q_130 | Strings | Medium |
| [Range Maximum With Updates](<14_Advanced_Structures_and_Geometry/Q_231_Range_Maximum_With_Updates.cpp>) | Q_231 | Advanced Structures and Geometry | Hard |
| [Range Sum With Updates](<14_Advanced_Structures_and_Geometry/Q_232_Range_Sum_With_Updates.cpp>) | Q_232 | Advanced Structures and Geometry | Hard |
| [Rank Transform of an Array](<05_Sorting_and_Searching/Q_30_Rank_Transform_of_an_Array.cpp>) | Q_30 | Sorting and Searching | Medium |
| [Rat in a Maze](<13_Backtracking/Q_227_Rat_in_a_Maze.cpp>) | Q_227 | Backtracking | Medium |
| [Rearrange: Not Original, Not Reverse](<01_Arrays/Q_28_Rearrange_Not_Original_Not_Reverse.cpp>) | Q_28 | Arrays | Medium |
| [Rectangle Overlap](<14_Advanced_Structures_and_Geometry/Q_229_Rectangle_Overlap.cpp>) | Q_229 | Advanced Structures and Geometry | Medium |
| [Regular Expression Matcher](<07_Dynamic_Programming/Q_195_Regular_Expression_Matcher.cpp>) | Q_195 | Dynamic Programming | Hard |
| [Remove Duplicate Characters](<02_Strings/Q_126_Remove_Duplicate_Characters.cpp>) | Q_126 | Strings | Easy |
| [Remove Duplicates, Keep Order](<01_Arrays/Q_105_Remove_Duplicates_Keep_Order.cpp>) | Q_105 | Arrays | Easy |
| [Repeated Digit Sum](<03_Numbers_and_Math/Q_69_Repeated_Digit_Sum.cpp>) | Q_69 | Numbers and Math | Easy |
| [Reverse a Linked List](<10_Linked_List_Stack_and_Queue/Q_212_Reverse_a_Linked_List.cpp>) | Q_212 | Linked List, Stack and Queue | Medium |
| [Reverse an Array](<01_Arrays/Q_104_Reverse_an_Array.cpp>) | Q_104 | Arrays | Easy |
| [Reverse the Digits of a Number](<03_Numbers_and_Math/Q_38_Reverse_the_Digits_of_a_Number.cpp>) | Q_38 | Numbers and Math | Easy |
| [Reverse Words in a Sentence](<02_Strings/Q_122_Reverse_Words_in_a_Sentence.cpp>) | Q_122 | Strings | Easy |
| [Reversed Number Divisibility](<03_Numbers_and_Math/Q_150_Reversed_Number_Divisibility.cpp>) | Q_150 | Numbers and Math | Easy |
| [Right-Angled Star Triangle](<12_Patterns/Q_37_Right_Angled_Star_Triangle.cpp>) | Q_37 | Patterns | Easy |
| [Ring Route Bus Fare](<04_Conditions_and_Simulation/Q_82_Ring_Route_Bus_Fare.cpp>) | Q_82 | Conditions and Simulation | Medium |
| [Robot Grid Walk](<04_Conditions_and_Simulation/Q_168_Robot_Grid_Walk.cpp>) | Q_168 | Conditions and Simulation | Easy |
| [Rock Samples in Ranges](<01_Arrays/Q_97_Rock_Samples_in_Ranges.cpp>) | Q_97 | Arrays | Medium |
| [Rotate Array Right by K](<01_Arrays/Q_114_Rotate_Array_Right_by_K.cpp>) | Q_114 | Arrays | Medium |
| [Rotate Array, First Element Fixed](<01_Arrays/Q_108_Rotate_Array_First_Element_Fixed.cpp>) | Q_108 | Arrays | Easy |
| [Round Table Seating](<03_Numbers_and_Math/Q_68_Round_Table_Seating.cpp>) | Q_68 | Numbers and Math | Easy |
| [Salary Table](<04_Conditions_and_Simulation/Q_164_Salary_Table.cpp>) | Q_164 | Conditions and Simulation | Easy |
| [Sandwich Cost Closest to Target](<07_Dynamic_Programming/Q_19_Sandwich_Cost_Closest_to_Target.cpp>) | Q_19 | Dynamic Programming | Medium |
| [Second Maximum Element](<01_Arrays/Q_39_Second_Maximum_Element.cpp>) | Q_39 | Arrays | Easy |
| [Selection Sort Stopped After P Passes](<05_Sorting_and_Searching/Q_33_Selection_Sort_Stopped_After_P_Passes.cpp>) | Q_33 | Sorting and Searching | Medium |
| [Serialize and Deserialize a Tree](<09_Trees/Q_211_Serialize_and_Deserialize_a_Tree.cpp>) | Q_211 | Trees | Hard |
| [Shortest Superstring](<07_Dynamic_Programming/Q_197_Shortest_Superstring.cpp>) | Q_197 | Dynamic Programming | Hard |
| [Skip List](<14_Advanced_Structures_and_Geometry/Q_235_Skip_List.cpp>) | Q_235 | Advanced Structures and Geometry | Hard |
| [Sliding Window Maximum](<10_Linked_List_Stack_and_Queue/Q_216_Sliding_Window_Maximum.cpp>) | Q_216 | Linked List, Stack and Queue | Hard |
| [Smallest N-Digit Number, Squared Digits](<03_Numbers_and_Math/Q_2_Smallest_N_Digit_Number_Squared_Digits.cpp>) | Q_2 | Numbers and Math | Medium |
| [Sort an Array of 5s, 6s and 7s](<05_Sorting_and_Searching/Q_57_Sort_an_Array_of_5s_6s_and_7s.cpp>) | Q_57 | Sorting and Searching | Easy |
| [Sort Pairs Using Selection Sort](<05_Sorting_and_Searching/Q_8_Sort_Pairs_Using_Selection_Sort.cpp>) | Q_8 | Sorting and Searching | Easy |
| [Sort Risk Levels 0, 1, 2](<05_Sorting_and_Searching/Q_64_Sort_Risk_Levels_0_1_2.cpp>) | Q_64 | Sorting and Searching | Easy |
| [Sports Score Tracker](<04_Conditions_and_Simulation/Q_166_Sports_Score_Tracker.cpp>) | Q_166 | Conditions and Simulation | Easy |
| [Square-Free Divisors](<03_Numbers_and_Math/Q_100_Square_Free_Divisors.cpp>) | Q_100 | Numbers and Math | Medium |
| [Star Diamond](<12_Patterns/Q_225_Star_Diamond.cpp>) | Q_225 | Patterns | Easy |
| [Stock Profit, One Buy and One Sell](<01_Arrays/Q_102_Stock_Profit_One_Buy_and_One_Sell.cpp>) | Q_102 | Arrays | Easy |
| [Store Sales Report](<04_Conditions_and_Simulation/Q_48_Store_Sales_Report.cpp>) | Q_48 | Conditions and Simulation | Medium |
| [String Compression](<02_Strings/Q_127_String_Compression.cpp>) | Q_127 | Strings | Easy |
| [String Rotation Check](<02_Strings/Q_128_String_Rotation_Check.cpp>) | Q_128 | Strings | Easy |
| [Strongly Connected Components](<08_Graphs/Q_207_Strongly_Connected_Components.cpp>) | Q_207 | Graphs | Hard |
| [Student Distribution](<03_Numbers_and_Math/Q_161_Student_Distribution.cpp>) | Q_161 | Numbers and Math | Hard |
| [Student Records](<04_Conditions_and_Simulation/Q_52_Student_Records.cpp>) | Q_52 | Conditions and Simulation | Medium |
| [Subarrays With Product Below K](<01_Arrays/Q_117_Subarrays_With_Product_Below_K.cpp>) | Q_117 | Arrays | Medium |
| [Sudoku Validator](<11_Matrix_and_Grid/Q_220_Sudoku_Validator.cpp>) | Q_220 | Matrix and Grid | Medium |
| [Suffix Array](<02_Strings/Q_137_Suffix_Array.cpp>) | Q_137 | Strings | Hard |
| [Sum of a Multiplication Table](<03_Numbers_and_Math/Q_49_Sum_of_a_Multiplication_Table.cpp>) | Q_49 | Numbers and Math | Easy |
| [Sum of Cubes in a Range](<03_Numbers_and_Math/Q_47_Sum_of_Cubes_in_a_Range.cpp>) | Q_47 | Numbers and Math | Easy |
| [Sum of Primes up to N](<03_Numbers_and_Math/Q_153_Sum_of_Primes_up_to_N.cpp>) | Q_153 | Numbers and Math | Easy |
| [Sum of the First N Fibonacci Numbers](<03_Numbers_and_Math/Q_50_Sum_of_the_First_N_Fibonacci_Numbers.cpp>) | Q_50 | Numbers and Math | Easy |
| [Swap Without a Temporary Variable](<03_Numbers_and_Math/Q_158_Swap_Without_a_Temporary_Variable.cpp>) | Q_158 | Numbers and Math | Easy |
| [Tallest Billboard](<07_Dynamic_Programming/Q_1_Tallest_Billboard.cpp>) | Q_1 | Dynamic Programming | Hard |
| [Temperature Converter](<03_Numbers_and_Math/Q_151_Temperature_Converter.cpp>) | Q_151 | Numbers and Math | Easy |
| [Three Words With a Twist](<02_Strings/Q_89_Three_Words_With_a_Twist.cpp>) | Q_89 | Strings | Easy |
| [Toggle All Bits](<03_Numbers_and_Math/Q_62_Toggle_All_Bits.cpp>) | Q_62 | Numbers and Math | Easy |
| [Tower of Hanoi](<13_Backtracking/Q_226_Tower_of_Hanoi.cpp>) | Q_226 | Backtracking | Medium |
| [Transaction Monitoring System](<01_Arrays/Q_7_Transaction_Monitoring_System.cpp>) | Q_7 | Arrays | Medium |
| [Travel Time From Distance and Speed](<03_Numbers_and_Math/Q_22_Travel_Time_From_Distance_and_Speed.cpp>) | Q_22 | Numbers and Math | Easy |
| [Travelling Salesman, Small N](<07_Dynamic_Programming/Q_196_Travelling_Salesman_Small_N.cpp>) | Q_196 | Dynamic Programming | Hard |
| [Tree Path Additions, Final Values](<14_Advanced_Structures_and_Geometry/Q_239_Tree_Path_Additions_Final_Values.cpp>) | Q_239 | Advanced Structures and Geometry | Hard |
| [Tree Path Updates and Maximum](<14_Advanced_Structures_and_Geometry/Q_236_Tree_Path_Updates_and_Maximum.cpp>) | Q_236 | Advanced Structures and Geometry | Hard |
| [Two-Wheelers and Four-Wheelers](<03_Numbers_and_Math/Q_71_Two_Wheelers_and_Four_Wheelers.cpp>) | Q_71 | Numbers and Math | Easy |
| [Unique Departure Times](<01_Arrays/Q_110_Unique_Departure_Times.cpp>) | Q_110 | Arrays | Easy |
| [Verbal Kho-Kho](<01_Arrays/Q_90_Verbal_Kho_Kho.cpp>) | Q_90 | Arrays | Easy |
| [Versioned Range Minimum](<14_Advanced_Structures_and_Geometry/Q_237_Versioned_Range_Minimum.cpp>) | Q_237 | Advanced Structures and Geometry | Hard |
| [Washing Machine Timer](<04_Conditions_and_Simulation/Q_79_Washing_Machine_Timer.cpp>) | Q_79 | Conditions and Simulation | Easy |
| [Watermark Occurrences](<02_Strings/Q_123_Watermark_Occurrences.cpp>) | Q_123 | Strings | Easy |
| [Wildcard Pattern Matching](<07_Dynamic_Programming/Q_187_Wildcard_Pattern_Matching.cpp>) | Q_187 | Dynamic Programming | Medium |
| [Word Ladder](<08_Graphs/Q_203_Word_Ladder.cpp>) | Q_203 | Graphs | Hard |

<a id="trust"></a>

## 17. Ye questions kahan se aaye

- TCS apne NQT papers publish nahi karta. Ye questions candidates ki yaaddasht aur prep sites se hain, isliye asli paper ki wording aur limits alag ho sakti hain.
- **Sabse bharosemand:** 35 questions 2025–26 ke aur 16 questions 2024 ke ([Paper-wise index](#paper)).
- **Baaki:** zyada tar ki date source ne nahi batayi. Unhe practice ke liye maano.
- **Tests:** kuch source ke samples hain, baaki edge cases ke liye jode gaye hain. Extra tests TCS ke nahi hain.
- **Codes:** har program apne saare tests par pass hua hai. 209 questions ko 40-40 random inputs par ek alag solution se bhi milaya gaya hai.

**Sources:** [Campusmonk](https://campusmonk.in/actual-tcs-coding-questions-2020-2025/), [PrepInsta](https://prepinsta.com/tcs-nqt/placement-papers/coding-questions/), [InterviewExperiences](https://interviewexperiences.in/company/tcs/interview-questions), [Lets-code](https://www.lets-code.co.in/previousyearcodingquestion/tcspyq/), [Onlinestudy4u](https://onlinestudy4u.in/category/tcs-pyq/), [ImpactMillions](https://impactmillions.org/tcs-nqt-2024-daywise-coding-questions/), [InterviewLegend](https://interviewlegend.com/guides/companies/tcs/overview/nqt), [PlacementDriveInsta](https://placementdriveinsta.in/tcs-nqt-march-2026-coding-questions/), [Tech6Sense](https://tech6sense.com/courses/tcs-nqt-2026/lesson), [Calibrd](https://www.calibrd.com/interview-prep/tcs-interview), [Scribd](https://www.scribd.com/document/1021681058/TCS-NQT-Questions-Placementdrive), [CodeVault](https://tcs-nqt.netlify.app/)

<a id="github"></a>

## 18. GitHub par upload (`.commit.sh`)

`.commit.sh` poore folder ko [github.com/subhm2004/TCS_NQT](https://github.com/subhm2004/TCS_NQT) par daalta hai, **har file ka alag commit** bana ke (lagbhag 1660 commits, 2–3 minute lagte hain).

```bash
cd TCS_NQT_Cpp
bash .commit.sh               # commit + push
NO_PUSH=1 bash .commit.sh     # sirf local commit, push baad me
```

**Commit ka order:** pehle `.gitignore`, README, `run_tests.sh`, `.vscode`, phir har topic folder (`00` se `14`) me question number ke order me: question ki `.cpp`, uske turant baad uske test files.

**Commit messages aise dikhenge:**

```text
Add Q_90: Verbal Kho-Kho (Arrays, Easy)
Add test 1 input for Q_90 (Verbal Kho-Kho)
Add test 1 expected output for Q_90 (Verbal Kho-Kho)
Add IO_06: Comma Se Alag Numbers: 1,2,3 ya 10, 20 ,30 (Input / Output, ...)
```

Question ka naam, topic aur level file ke header se aate hain, aur message ki body me file ka path aur source (kis paper se aaya) hota hai.

**Dhyan rakhna:**

- Pehli baar se pehle git ko naam/email batao: `git config --global user.name "..."` aur `git config --global user.email "..."`. Script khud check karti hai.
- GitHub login chahiye. `gh auth login`, ya push ke waqt password ki jagah Personal Access Token.
- GitHub par repo banate waqt README/.gitignore **mat** jodna, khali repo banao. Jod diya ho to: `git pull --rebase origin main && git push -u origin main`.
- Script dobara chalana safe hai. Jo file badli nahi wo skip hoti hai, badli hui file ka `Update ...` commit banta hai, nayi file ka `Add ...`.
- `main` (compiled binary) aur `.DS_Store` `.gitignore` ki wajah se upload nahi hote.
