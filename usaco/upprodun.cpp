// decide which team in which classroom
// n class, m contestant
// equal numbers preferable
// n = 3, m = 8
// ***
// ***
// **

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define all(x) (x).begin(), (x).end()

void solve () {
    int classrooms, contestants;
    cin >> classrooms >> contestants;

    int extras { contestants % classrooms };
    int minPer { contestants / classrooms };
    if (minPer == 0) {
        for (int i { 0 }; i < extras; i++) {
            cout << '*' << '\n';
        }
        return;
    }
    for (int i { 0 }; i < classrooms; i++) {
        // add an extra for the first 'extras' classrooms
        if (extras) {
            extras --;
            cout << '*';
        }
        for (int j { 0 }; j < minPer; j++) {
            cout << '*';
        }
        cout << '\n';
    }
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}