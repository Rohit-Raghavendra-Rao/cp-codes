#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// 9x9 array of numbers and '.' - board. represents sudoku board. valid if:
// - each row has 1-9 without duplicates
// - each col has 1-9 without duplicates
// - each 3x3 subbox has 1-9 without duplicates
// true if valid else false
// doesn't need to be full or solvable - IMP, this likely means the board doesn't need to have non-duplicates after someone tries solving it
// INPUT
// 9x9 array board
// OUTPUT
// true if valid, else false
// ALGO
// maintain 19 sets. 9 for each sub box in a nested 3x3 array, 9 for each column in one array, and 1 for each row.
// clear the row set between each use.
// NOTE: numeric elements means non-dot
// iterate over the vector of vector of chars
// for each vector of chars, iterate over each
// - test and insert numeric elements into the row set, returning false if a duplicate is encountered
// - test and insert numeric elements into each column set by indexing, returning false if a duplicate is encountered in any of them
// - test and insert numeric elements into each subbox set as appropriate, determining current subbox by using `/ 3` for row and column indices

// v2, bitmask
// make a bitmask for each row, col and 3x3 grid. 9 digits wide.
// loop as previous, but replace set with bitmask
// EDGE
// completely empty board, completely full board, full board with same number

// Topics
// DP, sorting, searching, trees, maps, stack, queue, linked list, sliding window, two pointers, greedy, bnb, backtracking, hashing, arrays, heap, prefix sum, bit manipulation, sets, graphs, bitmask

// Pitfalls
// (un)signed over/underflow, rescan after changes, divide by 0, type conversion nuances, container iter/ptr/ref invalidation, sparingly double, never float, record all possible solutions,
// bool isValidSudoku(vector<vector<char>>& board) {
//     vector<set<char>> cols(9);
//     vector<vector<set<char>>> subs(3, vector<set<char>>(3));
//     set<char> row{};
//     for(int i { 0 }; i < board.size(); i++) {
//         for(int j { 0 }; j < board[i].size(); j++) {
//             char currentElem { board[i][j] };
//             if (currentElem == '.') {
//                 continue;
//             }
//             if(row.count(currentElem)) {
//                 return false;
//             }
//             if(cols[j].count(currentElem)) {
//                 return false;
//             }
//             if(subs[i / 3][j / 3].count(currentElem)){
//                 return false;
//             }
//             row.insert(currentElem);
//             cols[j].insert(currentElem);
//             subs[i / 3][j / 3].insert(currentElem);
//         }
//         row.clear();
//     }
//     return true;
// }
bool isValidSudoku(vector<vector<char>>& board) {
    vector<bitset<9>> cols(9);
    vector<vector<bitset<9>>> subs(3, vector<bitset<9>>(3));
    bitset<9> row;
    for (int i { 0 }; i < 9; i++) {
        for (int j { 0 }; j < 9; j++) {
            int currentElem = board[i][j] - '1';
            if (currentElem == '.' - '1') continue;
            if(row[currentElem]) {
                return false;
            }
            if (cols[j][currentElem]) {
                return false;
            }
            if (subs[i / 3][j / 3][currentElem]) {
                return false;
            }
            row.set(currentElem);
            cols[j].set(currentElem);
            subs[i / 3][j / 3].set(currentElem);
        }
        row.reset();
    }
    return true;
}

void solve() {
    ifstream in ("test-valid-sudoku.in");
    vector<vector<char>> board;
    for(int i { 0 }; i < 9; i++) {
        vector<char> boardRow;
        for(int j { 0 }; j < 9; j++) {
            char c;
            in >> c;
            boardRow.push_back(c);
        }
        board.push_back(boardRow);
    }
    cout << boolalpha << isValidSudoku(board) << '\n';
}

int main () {
    solve();
}