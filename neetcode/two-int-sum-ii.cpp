#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// array of ints `numbers`, sorted in asc. return 1-indexed indices for num1, num2
// s.t. num1+num2 = target. index1 < index2. index1 =/= index2
// INPUT
// array of ints, target
// OUTPUT
// index1, index2
// ALGO
// possible: fix one element and binary search for the other across all elements- O (nlgn)
// possible: maintain an unordered_map and solve similar to last sum - O(n) time, O(n) space
// 
// EDGE

// Topics
// DP, sorting, searching, hashing, bnb, backtracking, sliding window, two pointers, arrays,
// maps, graphs, greedy, bit manipulation, stack, queue, prefix sum, linked list, trees

// Pitfalls
// unsigned/signed over/underflow, sparingly double, never float, divide by 0, rescan
// after changes
// ceil(p/k) = (p + k - 1) / k
vector<int> twoSum(vector<int>& numbers, int target) {
    int ptr1 { 0 }, ptr2 { (int) numbers.size() - 1 };
    while(ptr1 < ptr2) {
        if (numbers[ptr1] + numbers[ptr2] > target) {
            ptr2--;
        } else if (numbers[ptr1] + numbers[ptr2] < target) {
            ptr1++;
        } else {
            return {ptr1 + 1, ptr2 + 1};
        }
    }
    return {-1, -1};
}

int main () {
    int len;
    cin >> len;

    vector<int> numbers;
    while (len--) {
        int number;
        cin >> number;
        numbers.push_back(number);
    }

    int target;
    cin >> target;
    vector<int> answer { twoSum(numbers, target) };
    cout << answer[0] << ' ' << answer[1] << '\n';
}