#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// finding binary representation as string
// make an empty string, find modulo of 2
// and keep dividing by 2 till 0, appending
// 0 or 1 till 0 is reached.
string find_binary_representation(int power) {
    string returnValue {""};
    while (power) {
        if (power % 2) {
            returnValue.push_back('1');
        } else {
            returnValue.push_back('0');
        }
        power /= 2;
    }
    return returnValue;
}
// binary exponentiation
// calculate squares of all powers and
// multiply powers who have corresponding
// bit 1 in binary representation of power
// this already compensates for reversed output
void solve() {
    int base;
    int power;
    cin >> base >> power;
    int toBeReturned = 1;
    int currentPowerVal = base;
    while (power) {
        if (power % 2) {
            toBeReturned *= currentPowerVal;
        }
        currentPowerVal *= currentPowerVal;
        power /= 2;
    }
    // for(int i = 0; i < bin.size(); i++) {
        // if (bin[i] == '1') {
            // toBeReturned *= currentPowerVal;
        // }
        // currentPowerVal *= currentPowerVal;
    // }
    cout << toBeReturned << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        solve();
    }
}