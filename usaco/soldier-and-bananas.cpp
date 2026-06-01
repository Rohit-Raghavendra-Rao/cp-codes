#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// to buy w bananas
// k dollars for first, 2k for second and so on
// i * k for ith banana
// n dollars available
// how much needed to borrow?
// input:
// k, n, w
// 1 <= k, n = [0-10^9], w <= 1000
// k + 2k + 3k... + wk
// = k (1 + 2 +... + w)
// = k (w * (w + 1) / 2) = cost -- 1
// borrow = cost - n -- 2
// EDGE:
// n = 0: cost has to be fully borrowed - check
// n > cost: 0, not negative -- 3
// w = 0: cost = 0. settled by 3
// 
void solve() {
    // k = initial price, n = available dollars,
    // w = number of bananas
    int k, n, w;
    cin >> k >> n >> w;
    // refer to 1, sum of [1, w] times k
    int cost = w * (w + 1) * k / 2;
    // remaining value
    // EDGE: shouldn't be less than 0
    cout << max(0, cost - n) << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}