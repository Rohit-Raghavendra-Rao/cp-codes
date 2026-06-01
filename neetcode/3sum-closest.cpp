#include <bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// array of ints `nums`, length n, int target. find 3 ints at distinct indices s.t. sum is
// closest to target. return closest sum. Always unique solution
// INPUT
// nums array, target
// OUTPUT
// closest sum
// ALGO
// sort the array
// use two pointer method on remaining array for each element, stopping when difference starts
// diverging again
// EDGE
// 3 length array: can cause glitches, watch out
// 4 length array (for testing)
// 1 1 1 1000, 400
// -4 -1 1 2
// -4 - 1, -1 - 2, 2 - 3

// 4 0 5 -5 3 3 0 -4 -5
// -5 -5 -4 0 0 3 3 4 5

// Topics
// DP, sorting, searching, arrays, maps, graphs, linked list, prefix sum, trees, sliding window
// greedy, bnb, backtracking, hashing, sets, bit manipulation, two pointers, stack, queue

// pitfalls
// signed/unsigned over/underflow, sparingly double, never float, container iter/ptr/ref
// invalidation, unsigned char conversion
int threeSumClosest(vector<int>& nums, int target) {
    sort(all(nums));
    // closest value to target seen so far
    int closestValue { nums[0] + nums[1] + nums[nums.size() - 1] };
    // loop till 3rd last element
    for(int ptr1 { 0 }; ptr1 < (int)nums.size() - 2; ptr1++) {
        int ptr2 { ptr1 + 1 };
        int ptr3 {(int) nums.size() - 1};

        // the minimum seen in this round
        int currentMin {nums[ptr1] + nums[ptr2] + nums[ptr3]};

        // modify till convergence
        while (ptr3 > ptr2) {
            // current indice's element's sum
            int sumOfElems {nums[ptr1] + nums[ptr2] + nums[ptr3]};

            // if sumOfElems is more accurate, assign
            if (abs(sumOfElems - target) <= abs(currentMin - target)) {
                currentMin = sumOfElems;
            }
            
            if (sumOfElems > target) {
                ptr3--;
            } else {
                ptr2++;
            }
        }
        if (abs(currentMin - target) < abs(closestValue - target)) {
            closestValue = currentMin;
        }
    }
    return closestValue;
}

int main () {
    int len;
    cin >> len;

    vector<int> values;
    while (len--) {
        int elem;
        cin >> elem;
        values.push_back(elem);
    }
    int target;
    cin >> target;
    cout << threeSumClosest(values, target) << '\n';
}