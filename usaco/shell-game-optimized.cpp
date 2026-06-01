#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// ALGO
// all pebble locations need to be considered
// can do this by tracking the respective shell and guesses to it
// maintain a vector of 3, with each element depicting which shell
// was in which place initially
// e.g. 0, 1, 2 -> 1, 0, 2
// here, we can say that the shell at position 0 was initially at position 1
// then, if e chose shell 0 then we know the score would increase if the pebble
// was at position 1 initially
// index a counter array with the initial location of the guessed shell by indexing the
// current location with the guessed shell
void solve () {

    ifstream in ("shell.in");
    ofstream out ("shell.out");

    int rounds;
    in >> rounds;

    int a, b, g;
    vector<int> scorePerShell (3);
    vector<char> initialLocs {0, 1, 2};
    for (int i { 0 }; i < rounds; i++) {
        in >> a >> b >> g;
        // turn to 0-indexed
        a--;
        b--;
        g--;
        swap(initialLocs[a], initialLocs[b]);
        scorePerShell[initialLocs[g]] ++;
    }

    out << *max_element(all(scorePerShell)) << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}