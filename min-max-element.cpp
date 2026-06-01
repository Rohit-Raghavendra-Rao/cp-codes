#include <bits/stdc++.h>
using namespace std;

int main () {
    unordered_map<int, string> mymap;
    mymap.insert(make_pair(4, "apple"));
    mymap.insert(make_pair(2, "orange"));
    mymap.insert(make_pair(1, "banana"));
    mymap.insert(make_pair(3, "grapes"));
    mymap.insert(make_pair(6, "mango"));
    mymap.insert(make_pair(5, "peach"));
    
    cout << "Min element: " << min_element(mymap.begin(), mymap.end()) -> first << ' '
        << "Max element: " << max_element(mymap.begin(), mymap.end()) -> first;
    cout << '\n';
}