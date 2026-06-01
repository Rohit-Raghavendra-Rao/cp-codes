#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// 3 shells, one pebble. swap pairs. initial loc not known
// guess correct loc after every swap
// score increases per correct guess by 1
// swaps and guesses given, not initial loc. max score?
// INPUT
// N = swaps = [1-100]
// N lines
// a b g
// a swapped with b, guess = g
// a=/= b, a, b, g = [1-3]
// OUTPUT
// max score
// ALGO
// iterate over all 3 start positions of pebble
// store a vector of 3 to track pebble
// per line, simulate for all 3 cases
// add score per correct guess for each
// EDGE
// shell with pebble never interchanged: check
// One indexing
void solve() {
    vector<int> scores(3);
    // added a zero at the start to make it compatible with one-indexing
    // only the location vector needs this
    vector<vector<char>> locs {{0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}};
    int rounds {};
    cin >> rounds;
    int a, b, g;
    for (int i { 0 }; i < rounds; i++) {
        cin >> a >> b >> g;
        for (int j { 0 }; j < 3; j++) {
            swap (locs[j][a], locs[j][b]);
            if (locs[j][g] == 1) {
                scores[j] += 1;
            }
        }
    }
    cout << *max_element(all(scores)) << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream in ("shell.in");
    streambuf* cinbuf { cin.rdbuf()};
    cin.rdbuf(in.rdbuf());
    ofstream out ("shell.out");
    streambuf* coutbuf { cout.rdbuf()};
    cout.rdbuf(out.rdbuf());
    
    solve();

    cin.rdbuf(cinbuf);
    cout.rdbuf(coutbuf);
}