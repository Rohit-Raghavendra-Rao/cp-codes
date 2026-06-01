#include <bits/stdc++.h>
using namespace std;

int main () {
    list<int> li(6);
    iota(li.begin(), li.end(), 3);

    auto iter {std::find (li.begin(), li.end(), 6)};

    if (iter == li.end()) {
        cout << "Not found!\n";
    } else {
        li.insert(iter, 69);
    }
    for (int i : li) {
        cout << i << ' ';
    }

    cout << '\n';
}