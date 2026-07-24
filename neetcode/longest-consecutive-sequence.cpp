#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// array of ints nums given. return length of longest consecutive sequence of elements. consecutive sequence is sequence of elements exactly 1 greater than previous element. not necessarily consecutive
// or in order
// EXAMPLE
// [2, 20, 4, 10, 3, 4, 5] - ip
// 4 - op (2,3,4,5)
// [0, 3, 2, 5, 4, 6, 1, 1] - ip
// 7 - op (0,1,2,3,4,5,6)
// INPUT
// array of ints nums
// OUTPUT
// longest consecutive sequence length
// ALGO
// sorting:
// n log n, but gets it done
// sort the array, then iterate over it, elements can be non-unique. Start from the second element(index 1) with max length and current counter being 1 if there is at least one element. Then if the current
// element is 1 more than the previous, increase current counter. If the element is the same, continue with no changes. If not, assign to max if greater than max. If end reached, assign current counter to max
// if greater. Remember that the max length should stay 0 if no elements exist
// need O(n)
// set:
// iterate over the array, for each element, add it to the set. Elements are unique due to set. Then for each element in the set, check how many successors and predecessors exist, find the difference, check if it's greater
// than the current max and assign to the current max if so, and erase all of them. Repeat till set is empty
// EDGE
// one element, no element, one unique element

// Topics
// DP, sorting, searching, disjoint sets, bit manipulation, bitmask, heap, greedy, bnb, backtracking, trees, maps, graphs, stack, queue, prefix sum, two pointers, sliding window, arrays
// hashing, sets, linked list

// Pitfalls
// (un)signed over/underflow, rescan after changes, divide by 0, container iter/ref/ptr invalidation, type conversion nuances, sparingly double, never float, record all possible solutions

// int longestConsecutive(vector<int>& nums) {
//     unordered_set<int> values;
//     for(int i : nums) {
//         values.insert(i);
//     }
//     int maxCount { 0 };
//     while(values.size()) {
//         int currentElem { *(values.begin()) };
//         int count { 0 };
//         int nextElem { currentElem };
//         while(values.count(nextElem)) {
//             count++;
//             values.erase(nextElem);
//             nextElem++;
//         }
//         // -1 since currentElem has already been checked and erased
//         int prevElem { currentElem - 1 };
//         while (values.count(prevElem)) {
//             count++;
//             values.erase(prevElem);
//             prevElem --;
//         }
//         maxCount = max(count, maxCount);
//     }
//     return maxCount;
// }
// int longestConsecutive(vector<int>& nums) {
//     // -1, 1, 0, 2 -> -1, 0, 1, 2
//     sort(all(nums));
//     int maxLength { nums.size() > 0 };
//     int currentLength { maxLength };
//     for(int i { 1 }; i < nums.size(); i++) {
//         if (nums[i] == nums[i - 1]) continue;
//         if (nums[i] == nums[i - 1] + 1) {
//             currentLength++;
//             continue;
//         }
//         maxLength = max(currentLength, maxLength);
//         currentLength = 1;
//     }
//     if (maxLength) {
//         maxLength = max(currentLength, maxLength);
//     }
//     return maxLength;
// }



void solve() {
    ifstream in { "test-longest-consecutive.in" };
    int size;
    in >> size;
    vector<int> nums{};
    while (size--) {
        int elem;
        in >> elem;
        nums.push_back(elem);
    }
    cout << longestConsecutive(nums) << '\n';
}

int main () {
    solve();
}