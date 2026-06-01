#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// int array `heights`, heights[i] is height of ith bar. choose any two bars to form
// container. Find max water storable
// width = difference between indices, height = shortest bar
// INPUT
// array `heights`
// OUTPUT
// max water storable
// ALGO
// brute force: for each pair, find min of height of either and multiply with width
// store max water stored in a variable
// EDGE
// two extremes
// adjacent bars

// Topics:
// DP, sorting, searching, hashing, bit manipulation, stack, queue, trees, arrays, maps,
// graphs, linked list, prefix sum, bnb, backtracking, sets, greedy, trees, sliding window

// pitfalls
// signed/unsigned under/overflow, sparingly double, never float, container iter/ref/ptr
// invalidation, unsigned char conversion
// int maxArea(vector<int>& heights) {
//     int maxFound { 0 };
//     for (int i { 0 }; i < (int) heights.size(); i++) {
//         for (int j { i + 1 }; j < (int) heights.size(); j++) {
//             maxFound = max(maxFound, min(heights[i], heights[j]) * (j - i));
//         }
//     }
//     return maxFound;
// }
int maxArea(vector<int>& heights) {
    int lptr { 0 }, rptr { (int) heights.size() - 1 };
    int maxFound {};
    while(lptr < rptr) {
        maxFound = max(maxFound, (rptr - lptr) * min(heights[lptr], heights[rptr]));
        if (heights[lptr] < heights[rptr]) {
            lptr++;
        } else {
            rptr--;
        }
    }
    return maxFound;
}

int main () {
    int len;
    cin >> len;

    vector<int> heights;
    while (len--) {
        int elem;
        cin >> elem;
        heights.push_back(elem);
    }

    cout << maxArea(heights) << '\n';
}