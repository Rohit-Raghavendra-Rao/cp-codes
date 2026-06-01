#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// find int target in int matrix
// all rows are sorted asc
// first int of any row > last int of prev
// INPUT
// matrix
// OUTPUT
// true if target exists
// ALGO
// lower bound search on first element of each row till convergence
// at convergence, check if target is greater than current row's first
// if yes, continue, otherwise, process previous row (check if exists, if it doesn't return false)
// do binary search on current row. If found, return true
// EDGE
// greater than all elements: last row is processed
// less than all elements: 

// Topics
// DP, sorting, searching, hashing, bnb, backtracking, sliding window, two pointers,
// greedy, bit manipulation, stack, queue, trees, prefix sum, linked list, maps,
// arrays, graphs, 

// pitfalls
// unsigned/signed over/underflow, container iter/ref/ptr invalidation,
// signed char conversion
int lowerBoundSrch(vector<vector<int>>& matrix, int target) {
    int l { 0 }, r { (int) matrix.size() };
    int mid {l + (r - l) / 2};
    while (l < r) {
        mid = l + (r - l) / 2;
        if (matrix[mid][0] > target) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return l - 1;
}

bool binSrch(vector<vector<int>>& matrix, int target, int rowIndex) {
    vector<int>& row { matrix[rowIndex] };
    int l { 0 }, r { ((int) row.size()) - 1 };
    while (l <= r) {
        int m { l + (r - l) / 2};
        if (row[m] == target) {
            return true;
        } else if (target > row[m]) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return false;
}
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int rowIndex { lowerBoundSrch(matrix, target) };
    if (rowIndex == -1) {
        return false;
    }
    cout << rowIndex << '\n';
    return binSrch(matrix, target, rowIndex);
}

int main () {
    int length, height;
    cin >> height;
    cin >> length;

    vector<vector<int>> matrix;
    int element;
    while (height--){
        int temp { length };
        vector<int> row;
        while (temp--) {
            cin >> element;
            row.push_back(element);
        }
        matrix.push_back(row);
    }

    int target;
    cin >> target;
    cout << std::boolalpha << searchMatrix(matrix, target) << '\n';
}