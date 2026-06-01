#include<bits/stdc++.h>
using namespace std;

int main () {
    list<int> li(6);

    iota (li.begin(), li.end(), 5);

    for (int i : li) {
        cout << i << ' ';
    }

    cout << '\n';

    li.sort(std::greater());
    for (int i : li) {
        cout << i << ' ';
    }

    cout << '\n';

}