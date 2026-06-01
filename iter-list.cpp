#include<bits/stdc++.h>
using namespace std;

int main () {
    list<int> li;

    for (int i = 2; i > -1; i--) {
        li.push_back(i);
    }

    auto iter = li.cbegin();
    while (iter != li.cend()) {
        cout << *iter << ' ';
        iter++;
    }

    cout <<'\n';
}