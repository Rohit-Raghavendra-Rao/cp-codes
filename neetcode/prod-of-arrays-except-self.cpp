#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all (x) (x).begin(), (x).end()

// PROBLEM
// array nums, return array output st output[i] is prod of all elem of nums except nums[i]
// INPUT
// nums
// OUTPUT
// prod except one
// ALGO
// can take all element's product and divide the product by each number, watch out for 0
// EDGE
// division by 0
// ALGO-prefix
// without division: prefix sum: create a prefix product array from left to right and
// right to left
// EDGE
// division by 0

// Topics:
// DP, sorting, searching, hashing, bit manipulation, stack, queue, heap, sliding window
// two pointers, bnb, backtracking, greedy, trees, linked list, arrays, maps, graphs, prefix sum
// 

// pitfalls: overflow, underflow, unsigned underflow/overflow, conversion from char
// vs unsigned char, container iterator/pointer/reference invalidation
// vector<int> productExceptSelf(vector<int>& nums) {
//     int product { 1 };
//     int zeroCount { 0 };
//     int zeroIndex { 0 };
//     vector<int> returnValue (nums.size(), 0);
//     for (int i { 0 }; i < (int) nums.size(); i++) {
//         if (nums[i] == 0) {
//             zeroCount++;
//             zeroIndex = i;
//             if (zeroCount > 1) {
//                 return returnValue;
//             }
//             continue;
//         }
//         product *= nums[i];
//     }
//     if (zeroCount == 1) {
//         returnValue[zeroIndex] = product;
//         return returnValue;
//     }
//     for (int i { 0 }; i < (int)nums.size(); i++) {
//         returnValue[i] = product / nums[i];
//     }
//     return returnValue;
// }

// vector<int> productExceptSelf(vector<int>& nums) {
//     // prefixprods [i] = 1 * 2 *.. * i
//     // index nums as 1-indexed
//     vector<int> prefixProducts { 1 };
//     // suffixProds [i] = n * (n - 1) *... * (n - i + 1)
//     // index nums as 1-indexed
//     vector<int> suffixProducts { 1 };
//     int productPre { 1 }, productSuf{ 1 };
//     for (int i { 0 }; i < nums.size(); i++) {
//         productPre *= nums[i];
//         productSuf *= nums[nums.size() - i - 1];
//         prefixProducts.push_back(productPre);
//         suffixProducts.push_back(productSuf);
//     }
//     vector<int> returnValues;
//     for (int i { 1 }; i <= nums.size(); i++) {
//         returnValues.push_back(prefixProducts[i - 1] * suffixProducts[nums.size() - i]);
//     }
//     return returnValues;
// }

// create a result array, fill with prefix products from left to right
// create a postfix int = 1, then from left to right multiply postfix and prefix[i - 1]
// 4 elements: 0, 1, 2, 3
// prods: 0, 1, 2, 3
// postfix: 3, 2, 1, 0
vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> resultArray;
    int prod { 1 };
    resultArray.push_back(prod);
    for (int i { 0 }; i < nums.size() - 1; i++) {
        prod *= nums[i];
        resultArray.push_back(prod);
    }
    int postfix { 1 };
    for (int i { (int) resultArray.size() - 1 }; i >= 0; i--) {
        resultArray [i] *= postfix;
        postfix *= nums[i];
    }
    return resultArray;
}

int main () {
    int size {};
    cin >> size;

    int element;
    vector<int> values;
    for (int i { 0 }; i < size; i++) {
        cin >> element;
        values.push_back(element);
    }

    vector<int> returnValues {productExceptSelf(values)};

    for (int i { 0 }; i < (int)returnValues.size(); i++) {
        cout << returnValues[i] << ' ';
    }
    cout << '\n';
}