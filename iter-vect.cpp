#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> vect;
    for (int i = 1; i < 7; i++) {
        vect.push_back (i);
    }

    auto it = vect.cbegin();
    while (it != vect.cend()) {
        cout << *it << ' ';
        ++it;
    }

    cout << '\n';
}