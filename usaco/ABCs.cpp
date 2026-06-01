#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// 3 positive ints A <= B <= C. Should be secret.
// E gives B 7 (not necessarily distinct) ints in [1-10^9] : should use long long
// these 7 are A, B, C, A + B, B + C, C + A, A + B + C, not necessarily in given order
// find A, B, C. They're unique for sure
// INPUT
// 7 ints
// OUTPUT
// A B C
// ALGO
// all positive, therefore a, b, c < a + b + c
// a, b < a + b
// b, c < b + c
// c, a < c + a
// a + b, b + c, c + a < a + b + c
// hence, a + b + c is biggest number
// two smallest numbers are a, b
// c = a + b + c - a - b
// EDGE
// a = 1: check
// two are same: check
// all are same: check
void solve() {
    vector<ll> values;
    ll currentValue;
    for (int i { 0 }; i < 7; i++) {
        cin >> currentValue;
        values.push_back(currentValue);
    }

    sort(all(values));
    ll sumOfAll { values[6] };
    ll a { values [0] };
    ll b { values [1] };
    ll c { sumOfAll - a - b };
    cout << a << ' ' << b << ' ' << c << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}