#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// Array nums, int k. k most frequent elems? Always unique, any order
// INPUT
// nums array, integer k
// OUTPUT
// array of k most frequent elements
// EXAMPLE
// [1, 2, 2, 3, 3, 3], 2 - [2, 3]
// [7,7], 1 - [7]
// ALGO
// Sorting the array itself won't work on its own, we are not finding the k biggest elements
// Sorting the array does group elements together
// New one
// Sort the array, then make an array of size k. Iterate over the array and add elements in order of frequency. When a more frequent element
// is encountered, discard the lowest frequency element
// [3, 2, 3, 1] -> [1, 2, 3, 3]
// hashing
// element to count. count to element is infeasible because the keys have to be repeatedly assigned and might require a vector
// 
// EDGE
// only one element, only one unique element

// Topics
// DP, sorting, searching, hashing, linked list, queue, stack, trees, prefix sum, graphs, bnb, backtracking,
// two pointers, bit manipulation, arrays, maps, sets, sliding window, greedy, heap

// Pitfalls
// unsigned/signed over/underflow, rescan after changes, sparingly double, never float, record all possible solutions, divide by 0,
// container iter/ref/pointer invalidation, type conversion nuances
ostream& operator<<(ostream& out, vector<int> value) {
    for(int i : value) {
        out << i << ' ';
    }
    return out;
}

using pQueue = priority_queue<vector<int>, vector<vector<int>>, std::greater<vector<int>>>;

#define calibrateCount(count) (count = 1)

void pushValue(pQueue& values, vector<int> addVal) {
    if(values.top()[0] < addVal[0]) {
        values.pop();
        values.push(addVal);
    }
}
// vector<int> topKFrequent(vector<int>& nums, int k) {
//     sort(all(nums));
//     pQueue values;
//     int count { 0 };
//     int currentCount { 1 };
//     // loop from 1st to last element. If element is equal to prev, inc counter. when an unequal element is encountered, stop counting and push the value if count is
//     // bigger than the smallest count, and reset the counter. Upon ending the loop, push the value again if counter is bigger than the count of smallest element
//     // and it isn't already pushed
//     for(int i { 0 }; i < nums.size(); i++) {
//         if (nums[i] == nums[i - 1]) {
//             currentCount++;
//             continue;
//         }
//         // build the heap till size k
//         if (count < k) {
//             count++;
//             values.push({currentCount, nums[i]});
//             calibrateCount(currentCount);
//             continue;
//         }
//         pushValue(values, {currentCount, nums[i]});
//         calibrateCount(currentCount);
//     }
//     // add a final push
//     if(currentCount == 1)
//         pushValue(values, {currentCount, nums[nums.size() - 1]});
//     vector<int> returnValue {};
//     while(values.size()) {
//         returnValue.push_back(values.top()[1]);
//         values.pop();
//     }
//     return returnValue;
// }
// bool compareFreq(pair<int, int> value1, pair<int, int> value2) {
//     return value1.second < value2.second;
// }
// vector<int> topKFrequent(vector<int>& nums, int k) {
//     sort(all(nums));
//     map<int, int> valueToFrequency{};
//     int currVal { nums[0] };
//     int count { 0 };
//     for (int i : nums) {
//         if (i == currVal) {
//             count ++;
//         }
//         else {
//             valueToFrequency[currVal] = count;
//             count = 1;
//             currVal = i;
//         }
//     }
//     valueToFrequency[currVal] = count;
//     int returnCount { 0 };
//     vector<int> returnValues;
//     for(const auto& valuePair : valueToFrequency) {
//         if(returnCount < k) {
//             returnValues.push_back(valuePair.first);
//             returnCount++;
//             cout << valuePair.first << ',' << valuePair.second << '\n';
//         } else
//             break;
//     }
//     return returnValues;
// }
void solve () {
    vector<int> arg{};
    int size;
    ifstream in { "test.in" };
    in >> size;
    for (int i { 0 }; i < size; i++) {
        int val;
        in >> val;
        arg.push_back(val);
    }
    int k;
    in >> k;
    cout << topKFrequent(arg, k) << '\n';
}

int main () {
    solve();
}