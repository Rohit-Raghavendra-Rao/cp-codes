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

    cout << "Min element: " << *min_element(myset.begin(), myset.end()) << ' '
        << "Max element: " << *max_element(myset.begin(), myset.end());
    

    cout << '\n';
}