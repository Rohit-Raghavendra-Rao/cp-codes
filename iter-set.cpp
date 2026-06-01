#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> myset;
    srand(time(nullptr));

    for (int i = 0; i < 5; i++) {
        int randomNumber = rand();
        cout << randomNumber << ' ';
        myset.insert(randomNumber);
    }

    cout << '\n';

    auto iter { myset.cbegin() };
    
    while (iter != myset.cend()) {
        cout << *iter << ' ';
        iter++;
    }

    cout << '\n';
}