#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// two soldiers are playing a game.
// beginning, first choose positive int n. gives to second
// second tries max possible rounds.
// in each round, choose positive x > 1. n | x. n -> n/x
// at n = 1, game ends, score of second = number of rounds
// n is chosen as a!/b! for some positive int a, b; a >= b.
// maximum score of second?
// INPUT
// first line: t, 1 <= t <= 10^6 (likely efficient algo e.g. nlogn or n or faster)
// a,b belong to [1, 5 * 10 ^ 6], a >= b
// OUTPUT
// maximum score
// ALGO
// a!/b! results in a value s.t. all values [b+1, a] are multiplied
// problem essentially reduces to finding all prime factors of multiplied factors
// finding factors individually or of product have same complexity: product is simpler
// EDGE
// a = b: print 0
// a > 1, b = 1: handled
void solve () {
    ll a, b;
    cin >> a >> b;
    ll product { 1 };
    if (a == b) {
        cout << 0 << '\n';
        return;
    }
    for (ll i { b + 1 }; i <= a; i++) {
        product *= i;
    }
    int score { 0 };
    ll ceiling { ((ll) sqrt(product)) + 1 };
    for(ll i { 2 }; i <= ceiling; i++) {
        while (product % i == 0) {
            product /= i;
            score++;
        }
    }
    cout << score << '\n';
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