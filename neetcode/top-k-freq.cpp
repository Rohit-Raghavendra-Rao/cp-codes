#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// given int arr `nums`, int `k`. Return k most frequent. k always less than number
// of distinct elements
// INPUT
// array of numbers and integer k
// OUTPUT
// k most frequent in any order
// ALGO
// make an unordered map with each element containing corresponding frequency
// then scan across and find top k frequencies, maintaining in a vector
// EDGE
// arrays of length 1
// k = 1
// all same elements
// k = 10
// Topics
// DP, sorting, searching, bit manipulation, heap, two pointers, greedy, hashing,
// stack, queue, trees, arrays, maps, graphs, backtracking, bnb, sliding window
vector<int> topKFrequent (vector<int>& nums, int k) {
    unordered_map<int, int> mappings;
    for(int i { 0 }; i < (int) nums.size(); i++) {
        if (mappings.count (nums[i])) {
            mappings[nums[i]]++;
        } else {
            mappings[nums[i]] = 1;
        }
    }
    vector<pair<int, int>> frequencyValues;
    for (auto iter { mappings.begin() }; iter != mappings.end(); iter++) {
        frequencyValues.push_back({iter -> second, iter -> first});
    }
    sort (all (frequencyValues));
    vector <int> returnValue;
    for (int i { (int) frequencyValues.size() - 1 }; i > (int) frequencyValues.size() - k - 1; i--) {
        returnValue.push_back(frequencyValues[i].second);
    }
    return returnValue;
}

int main () {
    int t;
    cin >> t;

    int sink;
    vector<int> nums;
    for (int i { 0 }; i < t; i++) {
        cin >> sink;
        nums.push_back (sink);
    }
    
    int k;
    cin >> k;

    vector<int> returnValues { topKFrequent(nums, k)};
    for (int i { 0 }; i < (int) returnValues.size(); i++) {
        cout << returnValues[i] << ' ';
    }
    cout << '\n';
}