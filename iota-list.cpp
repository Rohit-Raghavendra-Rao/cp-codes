#include<bits/stdc++.h>
using namespace std;

int main () {
    list<int> li(6);

    iota(li.begin(), li.end(), 4);

    auto iter { li.cbegin() };

    while (iter != li.cend()) {
        cout << *iter << ' ';
        iter++;
    }

    cout << '\n';
}