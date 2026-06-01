#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// buy watermelon
// biggest and ripest
// weight: w kilos
// both should weigh even number of kilos
// not necessarily equal
// both positive weight
// possible?
// even, always possible
// odd, not possible
void solve() {
    int w;
    cin >> w;
    if (w%2 || w == 2) {
        cout << "NO" << '\n';
    } else {
        cout << "YES" << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}