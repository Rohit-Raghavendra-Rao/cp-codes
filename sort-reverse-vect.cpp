#include <bits/stdc++.h>
using namespace std;

int main () {
    vector<int> vect {7, -3, 6, 2, -5, 0, 4};

    sort (vect.begin(), vect.end());

    for (int i : vect) {
        cout << i << '\n';
    }

    cout << '\n';

    reverse(vect.begin(), vect.end());
    for (int i : vect) {
        cout << i << '\n';
    }

    cout << '\n';
    
}