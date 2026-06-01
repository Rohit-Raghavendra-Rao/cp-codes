#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// array of ints `nums`. integer target. return indices i and j s.t. nums[i] + nums[j] = target
// i != j
// exactly one such answer
// smaller index first
// INPUT
// vector of values, target
// OUTPUT
// indices
// ALGO
// can't sort, would scramble indices
// maintain a map of viewed values to indices.
// if the difference of current element and target exists in the map, return the indices
// EDGE
// target is 0 : check
// double of same element: check
vector<int> twoSum(vector<int>& nums, int target) {
    vector<int> values{};
    unordered_map<int, int> viewedElements;
    for (ul i { 0 }; i < nums.size(); i++) {
        int currentValue = nums[i];
        int residualValue = target - currentValue;
        if (viewedElements.find(residualValue) != viewedElements.end()) {
            values.push_back (viewedElements[residualValue]);
            values.push_back (i);
            return values;
        }
        viewedElements[currentValue] = i;
    }
    values.push_back(-1);
    values.push_back(-1);
    return values;
}

int main () {
    int vectSize;
    vector<int> values, answer;
    cin >> vectSize;
    int value;
    while (vectSize--) {
        cin >> value;
        values.push_back(value);
    }
    int target;
    cin >> target;
    vector<int> answers { twoSum (values, target)};

    cout << answers[0] << ' ' << answers[1] << '\n';
}