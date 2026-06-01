#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// 3 bffs petya, vasya, tonya make team
// go for prog contests.
// participants given several problems
// decided that problem solution implementation will
// be done if at least two are sure about it
// contest has n problems
// we know who is sure about solution
// number of problems for which solution written?
// first n [1-1000] (number of problems)
// next n lines have 3 ints.
// 0 or 1 for unsure or sure
// first - petya
// second - vasya
// third - tonya
void solve() {
    int n;
    cin >> n;
    int totalSolved { 0 };
    for (int i { 0 }; i < n; i++) {
        int p, v, t;
        cin >> p >> v >> t;
        if (p + v + t > 1) {
            totalSolved ++;
        }
    }
    cout << totalSolved << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve ();
}