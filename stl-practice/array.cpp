#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

#define length 4
int main () {
    // array<unordered_map<int, int>, length> a {{ {{4 ,1}, {3, 2}}, {{2 ,1}, {1, 2}}, {{2 ,1}, {3, 2}}, {{5 ,1}, {4, 2}}}};

    // int len { length };
    // while (len--) {
    //     cout << a[len][0] << ' ' << a[len][1] << ' ';
    // }
    // cout << boolalpha << (a[1].find(1) != a[1].end()) << ' ' << a[1].count(1) << '\n';
    // cout << a[0].count(5) << '\n';
    // cout << a[1][1] << '\n';

    array<int, length> a {1, 2, 3, 5};
    // array<vector<int>, length> a {{ {1, 2}, {2, 3}, {4, 3}, {2, 4} }};

    int len { length };
    // while (len--) {
    //     cout << a[len][0] << a[len][1] << ' ';
    // }
    // cout << '\n';
    while (len--) {
        cout << a[len] << ' ';
    }
    cout << '\n';

    // a = {2, 4, 86, 1};
    // a[1] = 3;
    // a[4] = 1;
    // a.at(3) = 9;
    // a.at(4) = 10;
    // cout << a.front() << ' ' << a.front() << '\n';
    // cout << a.back() << ' ' << a.back() << '\n';
    // for (auto iter { a.cbegin() }; iter != a.cend(); iter++) {
    //     cout << *iter << ' ';
    // }
    // for (auto iter { a.crbegin() }; iter != a.crend(); iter++) {
    //     cout << *iter << ' ';
    // }
    // cout << boolalpha << a.empty() << '\n';
    // array<int, 0> b;
    // cout << b.empty() << '\n';
    // array<int, 1> c;
    // cout << c.empty() << '\n';
    // cout << '\n';
    // array<int, 0> b;
    // cout << a.size() << ' ' << a.max_size() << '\n';
    // cout << b.size() << ' ' << b.max_size() << '\n';

    // a.fill(1);

    // array<array<int, 2>, 2> b {{ {1, 2}, {2, 3}}};

    // cout << "\nB\n";
    // for(int i { 0 }; i < b.size(); i++) {
    //     for (int j { 0 }; j < b[i].size(); j++) {
    //         cout << b[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }
    // b.fill({5, 5});
    // for (int i { 0 }; i < b.size(); i++) {
    //     b[i].fill(i);
    // }

    // cout << "\nB modified\n";
    // for(int i { 0 }; i < b.size(); i++) {
    //     for (int j { 0 }; j < b[i].size(); j++) {
    //         cout << b[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }

    array <int, length> b{ 3, 4, 1 ,2 };
    // array <int, length + 1> c{ 3, 4, 1 ,2, 5 };
    a.swap(b);
    // b.swap(c);
    len = length;
    while (len--) {
        cout << a[len] << ' ';
    }
    cout << '\n';
}