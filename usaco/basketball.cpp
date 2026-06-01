#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

void solve () {
    string gameData;
    cin >> gameData;
    bool isAlice {true};
    int aliceScore { 0 };
    int barbaraScore { 0 };
    for (char c : gameData) {
        // add score value
        if (isdigit(c)) {
            if (isAlice) {
                aliceScore += c - '0';
            } else {
                barbaraScore += c - '0';
            }
        }

        if (c == 'A') {
            isAlice = true;
        } else {
            isAlice = false;
        }
    }
    if (aliceScore > barbaraScore) {
        cout << 'A' << '\n';
    } else {
        cout << 'B' << '\n';
    }
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}