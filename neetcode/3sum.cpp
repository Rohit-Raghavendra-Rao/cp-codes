#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// int array `nums`. return all triplets [nums[i], nums[j], nums[k]] s.t. nums[i] + nums[k]
// + nums[j] == 0, i =/= j =/= k
// no duplicates (applies to elements, not indices)
// any order
// INPUT
// nums array
// OUTPUT
// all triplets of sum 0
// ALGO
// sort the array
// fix 2 pointers and vary the third, can cut off fast when sum exceeds 0
// n^2 for each
// 
// New:
// use set for unique elements
// second:
// use hashmap for finding third element
// third:
// bruteforce, but exploit sorted property to find in O(n) time
// EDGE
// no valid triplet, return empty array
// all same non-zero element, no valid
// all zero, include only once
// one zero, include when sum 0
// three same elements. will have to 

// Topics
// DP, sorting, searching, bit manipulation, greedy, bnb, backtracking, two pointers,
// sliding window, arrays, maps, graphs, trees, linked list, prefix sum, stack, queue,
// hashing, set

// pitfalls
// unsigned/signed over/under flow, sparingly double, never float, container iter/ref/ptr
// invalidation, divide by 0, rescan after changes
// ceil (p/k) = (p + k -1) / k
// void updateIndex (vector<int>& nums, int& ptr) {
//     int old { ptr };
//     while (ptr < (int) nums.size() && nums[ptr] == nums[old]) {
//         ptr++;
//     }
// }
// vector<vector<int>> threeSum(vector<int>& nums) {
//     sort(all(nums));
//     vector<vector<int>> returnValues {};
//     bool allZeroFlag { false };
//     int ptr1 { 0 }, ptr2 { 1 }, ptr3 { 2 };
//     for (; ptr1 < (int) nums.size(); updateIndex(nums, ptr1)) {
//         for (ptr2 = ptr1 + 1; ptr2 < (int) nums.size(); updateIndex(nums, ptr2)) {
//             for(ptr3 = ptr2 + 1; ptr3 < (int) nums.size(); updateIndex(nums, ptr3)) {
//                 if ((nums[ptr1] == 0) && (nums[ptr2] == 0) && (nums[ptr3] == 0)) {
//                     if (!allZeroFlag) {
//                         returnValues.push_back({0, 0, 0});
//                         allZeroFlag = true;
//                     }
//                     while (ptr3 < (int) nums.size() && nums[ptr3] == 0) ptr3++;
//                     if (ptr3 == (int) nums.size()) {
//                         break;
//                     }
//                 }
//                 if(nums[ptr1] + nums[ptr2] + nums[ptr3] == 0) {
//                     returnValues.push_back ({nums[ptr1], nums[ptr2], nums[ptr3]});
//                 } else if (nums[ptr1] + nums[ptr2] + nums[ptr3] > 0) {
//                     break;
//                 }
//             }
//         }
//     }
//     return returnValues;
// }

// new bruteforce
// vector<vector<int>> threeSum(vector<int>& nums) {
//     set<vector<int>> returnValues;
//     sort(all(nums));
//     for(int i { 0 }; i < nums.size(); i++) {
//         for (int j {i + 1}; j < nums.size(); j++) {
//             for (int k {j + 1}; k < nums.size(); k++) {
//                 if (nums[i] + nums[j] + nums[k] == 0) {
//                     returnValues.insert({nums[i], nums[j], nums[k]});
//                 } else if (nums[i] + nums[j] + nums[k] > 0) {
//                     break;
//                 }
//             }
//         }
//     }
//     return vector<vector<int>> (all(returnValues));
// }

// hashmap
// vector<vector<int>> threeSum(vector<int>& nums) {
//     unordered_map<int, int> allValues;
//     set<vector<int>> returnValues;
//     sort(all(nums));
//     for(int i { 0 }; i < (int) nums.size(); i++){
//         if(allValues.count(nums[i])) {
//             allValues[nums[i]]++;
//         } else {
//             allValues[nums[i]] = 1;
//         }
//     }
//     for(int i { 0 }; i < (int) nums.size(); i++) {
//         for (int j { i + 1 }; j < (int) nums.size(); j++) {
//             allValues[nums[i]]--;
//             allValues[nums[j]]--;
//             auto iter { allValues.find(-nums[i] - nums[j]) };
//             if (iter != allValues.end() && iter -> second) {
//                 vector<int> toBeAdded {nums[i], nums[j], -nums[i] -nums[j]};
//                 sort(all(toBeAdded));
//                 returnValues.insert(toBeAdded);
//             }
//             allValues[nums[j]]++;
//             allValues[nums[i]]++;
//         }
//     }
//     return vector<vector<int>> (all(returnValues));
// }

// two pointers
vector<vector<int>> threeSum (vector<int>& nums) {
    sort(all(nums));
    set<vector<int>> returnValues;
    for(int i { 0 }; i < (int) nums.size(); i++) {
        int target { 0 - nums[i] };
        int lptr { i + 1 };
        int rptr { (int) nums.size() - 1 };
        while (lptr < rptr) {
            if (nums[lptr] + nums[rptr] == target) {
                returnValues.insert({nums[i], nums[lptr], nums[rptr]});
                lptr++;
                rptr--;
            } else if (nums[lptr] + nums[rptr] > target) {
                rptr--;
            } else {
                lptr++;
            }
        }
    }
    return vector<vector<int>> (all(returnValues));
}

int main () {
    int len;
    cin >> len;
    vector<int> nums;
    while( len  --) {
        int elem;
        cin >> elem;
        nums.push_back(elem);
    }

    vector<vector<int>> answer { threeSum(nums) };
    for (int i { 0 }; i < (int) answer.size(); i++) {
        for (int j { 0 }; j < (int) answer[i].size(); j++) {
            cout << answer[i][j] << ' ';
        }
        cout << '\n';
    }
}