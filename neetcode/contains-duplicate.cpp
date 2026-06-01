#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

bool hasDup (vector<int>& nums) {
    unordered_map<int, int> numberMap;
    for (ul i { 0 }; i < nums.size(); i++) {
        if (numberMap.find(nums[i]) != numberMap.end()) {
            return true;
        }
        numberMap[nums[i]] = i; 
    }
    return false;
}
void solve() {
    int t;
    cin >> t;

    vector<int> nums;
    while(t--) {
        int num;
        cin >> num;
        nums.push_back(num);
    }

    cout << std::boolalpha << hasDup(nums) << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}