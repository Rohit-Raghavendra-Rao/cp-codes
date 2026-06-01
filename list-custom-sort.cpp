#include<bits/stdc++.h>
using namespace std;

class MyOwnClass {
public:
    int b;
    float c;
    MyOwnClass (int b, float c) :
        b {b}, c {c}
    {}
    MyOwnClass () :
        b{0}, c{0}
    {}
};

bool myComparison (MyOwnClass a, MyOwnClass b) {
    if (a.b == b.b) {
        return a.c < b.c;
    }
    return a.b < b.b;
}

int main () {
    list<MyOwnClass> li(6);

    int i { 0 };
    float j { 3.0 };
    for (MyOwnClass& a : li) {
        a = MyOwnClass {i, j};
        i++;
        j += 1;
    }

    for (MyOwnClass i : li) {
        cout << i.b << ' ' << i.c << ' ';
    }

    cout << '\n';

    li.sort(std::greater());
    for (MyOwnClass i : li) {
        cout << i.b << ' ' << i.c << ' ';
    }

    cout << '\n';

}