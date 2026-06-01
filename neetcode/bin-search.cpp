#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// binary search
// INPUT
// sorted array and target
// OUTPUT
// index of target or -1 if not existing
// ALGO
// divide in half
// left = 0, right = size - 1, mid = (left + right) / 2
// if target at mid, return index
// else if target is greater,left = mid + 1
// else right = mid - 1
// if left > right, no element (crossed pointers)
// EDGE

// Topics:
// DP, searching, sorting, hashing, maps, arrays, graphs, two pointers, sliding window,
// trees, greedy, bnb, backtracking, prefix sum, stack, queue, linked list, 
// bit manipulation

// pitfalls:
// unsigned/signed overflow/underflow, container iterator/pointer/reference invalidation
// signed char conversion
// int iterBinSearch(vector<int>& nums, int target) {
//     int left { 0 }, right { (int) nums.size() };
//     int mid { left + (right - left) / 2};
//     while (left <= right) {
//         mid = left + (right - left) / 2;
//         if (nums[mid] == target) {
//             return mid;
//         } else if (target > nums[mid]) {
//             left = mid + 1;
//         } else {
//             right = mid - 1;
//         }
//     }
//     return -1;
// }
int recBinSearch(vector<int>& nums, int l, int r, int target) {
    if (l > r) {
        return -1;
    }
    int mid { l + (r - l) / 2};
    if (nums[mid] == target) {
        return mid;
    }
    if (nums[mid] > target) {
        return recBinSearch(nums, l, mid - 1, target);
    }
    return recBinSearch(nums, mid + 1, r, target);
}

int search (vector<int>& nums, int target) {
    return recBinSearch(nums, 0, nums.size() - 1, target);
}

int main () {
    int t;
    cin >> t;

    vector<int> values;
    int element;
    while (t--) {
        cin >> element;
        values.push_back(element);
    }

    int target;
    cin >> target;

    cout << search(values, target) << '\n';
}