#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// Fire on farm, trying to put out
// 10x10 char grid
// B - barn (on fire), L - lake, R - large rock
// make a bridge. All connections are cardinal.
// minimum '.' squares to be occupied
// no cow on the large rock (likely 1 of each of B, L, R)
// B, L never adjacent
// INPUT
// a grid of characters indicating locations
// OUTPUT
// Minimum number of cows
// ALGO
// if x and y coordinates of lake and barn are different, rock has no effect. -- 1
//      return manhattan distance
// if either x or y coordinates are same, if rock is on shortest path i.e. in between, -- 2
//      return distance between the two + 2
// else return distance between the two (excluding the L and B itself) -- 3
// EDGE
// never adjacent
// max distance on same line:
//      x: check
//      y: check
// path always exists and square
// on opposite corners:
// check
// at a distance of sqrt(2):
//      check
// on same column/row but not in between
// diagonally adjacent
bool checkIfMiddle (int barn, int rock, int lake) {
    return (((barn < rock) && (rock < lake)) || ((barn > rock) && (rock > lake)));
}
void solve() {
    array<int, 2> barn, lake, rock;
    char pointValue;
    for(int y { 0 }; y < 10; y++) {
        for (int x { 0 }; x < 10; x++) {
            cin >> pointValue;
            // track locations of interest
            switch (pointValue) {
                case 'B':
                    barn[0] = x;
                    barn[1] = y;
                    break;
                case 'R':
                    rock[0] = x;
                    rock[1] = y;
                    break;
                case 'L':
                    lake[0] = x;
                    lake[1] = y;
                    break;
            }
        }
    }

    // case 2+3
    // if x coordinates are the same
    if (barn[0] == lake[0]) {
        // case 2
        if (barn[0] == rock[0] && (checkIfMiddle(barn[1], rock[1], lake[1]))) {
            cout << abs(barn[1] - lake[1]) + 1 << '\n';
        }
        // case 3
        else {
            cout << abs(barn[1] - lake[1]) - 1 << '\n';
        }
    // if y coordinates are the same
    } else if (barn[1] == lake[1]) {
        // case 2
        if (barn[1] == rock[1] && (checkIfMiddle(barn[0], rock[0], lake[0]))) {
            cout << abs(barn[0] - lake[0]) + 1 << '\n';
        }
        // case 3
        else {
            cout << abs(barn[0] - lake[0]) - 1 << '\n';
        }
    }
    // case 1: x and y coordinates are different
    else {
        // manhattan distance
        cout << abs(barn[0] - lake[0]) + abs(barn[1] - lake [1]) - 1 << '\n';
    }
}

int main  () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream in ("buckets.in");
    streambuf* cinbuf { cin.rdbuf() };
    cin.rdbuf(in.rdbuf());
    ofstream out ("buckets.out");
    streambuf* coutbuf { cout.rdbuf() };
    cout.rdbuf(out.rdbuf());
    
    solve();
    cin.rdbuf(cinbuf);
    cout.rdbuf(coutbuf);
}