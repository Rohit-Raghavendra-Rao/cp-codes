#include<bits/stdc++.h>

using namespace std;
using ll = long long;

#define all(x) (x).begin(), (x).end()

// hauling manure
// manure teleporter
// single long straight road i.e. number line
// each teleporter: x, y where teleport between x and y
// to be transported  from a to b.
// only one teleporter
// minimum tractor transport distance
// FIXME: possibly wrong if both distances are smaller, no such case found yet
// |a - x| + |b - y| < |a - b| return |a - x| + |b - y|
// |a - y| + |b - x| < |a - b|, return |a - y| + |b - x|
// else return |a - b|
int solve () {
    int a, b;
    int x, y;
    cin >> a >> b >> x >> y;
    int distax { abs(a - x)};
    int distby { abs(b - y)};
    int distay {abs (a - y)};
    int distbx {abs (b - x)};
    int distab { abs (a - b)};
    if (distax + distby < distab) {
        return distax + distby;
    }
    if (distay + distbx < distab) {
        return distay + distbx;
    }
    return distab;
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("teleport.in", "r", stdin);
    freopen("teleport.out", "w", stdout);
    cout << solve()<< '\n';
}