#include<bits/stdc++.h>
using namespace std;

int main (){
    unordered_map<int, string> mymap;
    mymap.insert(make_pair(4, "apple"));
    mymap.insert(make_pair(2, "orange"));
    mymap.insert(make_pair(1, "banana"));
    mymap.insert(make_pair(3, "grapes"));
    mymap.insert(make_pair(6, "mango"));
    mymap.insert(make_pair(5, "peach"));
    
    auto iter {mymap.cbegin() };

    while (iter != mymap.cend()) {
        cout
            << iter-> first << '='
            << iter->second << ' ';
        ++iter;
    }
    cout << '\n';
}