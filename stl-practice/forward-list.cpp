#include<forward_list>
#include<iostream>
using namespace std;
int main () {
    forward_list<int> a { 2, 3, 4 }, b {1, 5, 6, 6, 6, 7, 9 };
    forward_list<int>::iterator bend {b.begin()}, bbeg { b.begin() };
    for (; bend != b.cend(); bend++) {
        if (*bend == 7) {
            break;
        }
    }
    for (auto bbeg { b.cbegin() }; bbeg != b.cend(); bbeg++) {
        if (*bbeg == 5) {
            break;
        }
    }

    a.splice_after (a.cbegin(), b, bbeg);
    for (auto iter {a.cbegin() }; iter != a.cend(); iter++) {
        std::cout << *iter << ' ';
    }
    cout << '\n';
}