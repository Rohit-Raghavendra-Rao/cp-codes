#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// 3 cows, mix milk
// 3 buckets of milk
// could be different size, not necessarily full
// pour 1 -> 2, 2 -> 3, 3 -> 1... for 100 pours
// last pour: 1 -> 2
// when pouring from a to b, pours as much milk till a empty or b full
// INPUT
// c1 m1
// ...
// OUTPUT
// final milk amounts
// ALGO
// temp = m2
// m2 = min (c2, m2 + m1)
// m1 = max (0, m1 + temp - c2)
// EDGE
// 
int wrapCounter (int counter) {
    return (counter + 1) % 3;
}
void solve () {
    ifstream in ("mixmilk.in");
    ofstream out ("mixmilk.out");

    vector<int> capacity(3);
    vector<int> milk(3);
    for (int i { 0 }; i < 3; i++) {
        in >> capacity[i];
        in >> milk[i];
    }

    int counter { 0 };
    int temp;
    for (int i { 0 }; i < 100; i++) {
        temp = milk[wrapCounter(counter)];
        milk[wrapCounter(counter)] = min (capacity[wrapCounter(counter)], milk[counter] + milk[wrapCounter(counter)]);
        milk[counter] = max (0, milk[counter] + temp - capacity[wrapCounter(counter)]);
        counter = wrapCounter(counter);
    }
    for (int i{ 0 }; i < 3; i++) {
        out << milk[i] << '\n';
    }
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}