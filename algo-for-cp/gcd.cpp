//gcd
// the greatest common divisor of 2 numbers
// algorithm:
// set the bigger number equal to its value
// modulo smaller number till one becomes 1.
// then the other number is the gcd

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define all(x) (x).begin(), (x).end()

void solve() {
    int num1, num2;
    cin >> num1 >> num2;

    // swapping numbers to ensure num1 is greater
    if (num1 < num2) {
        swap(num1, num2);
    }
    // num1 modulo num2 equals num1
    // swap num1 and num2
    // num2 is always smaller and so will become 0 first
    while (num2 != 0) {
        num1 %= num2;
        swap(num1, num2);
    }
    cout << num1 << '\n';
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