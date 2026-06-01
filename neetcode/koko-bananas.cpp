#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

bool validate (vector<int>& piles, int rate, int h) {
        int total { 0 };
        if (rate == 0) return false;
        for(int i { 0 }; i < (int) piles.size(); i++) {
            total += (piles[i] + rate - 1) / rate;
        }
        return total <= h;
}
int binSrch (vector<int>& piles, int l, int r, int h) {
        while(l <= r) {
            int m { l + (r - l) / 2};
            bool validity { validate (piles, m, h)};
            if(validity) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        if (validate(piles, l - 1, h)) {
            return l - 1;
        }
        return l;
}
int minEatingSpeed(vector<int>& piles, int h) {
    int maxVal { *max_element(all(piles))};
    int total { accumulate(all(piles), 0) };
    int lowerBound { (int) ceil((float)total / h) };
    return binSrch (piles, lowerBound, maxVal, h);
}

int main () {
    int len;
    cin >> len;

    vector<int> piles;
    while (len--) {
        int elem;
        cin >> elem;
        piles.push_back(elem);
    }

    int h;
    cin >> h;

    cout << minEatingSpeed(piles, h) << '\n';
}