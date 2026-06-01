#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// given string s, find longest palindromic substring
// INPUT
// string s
// OUTPUT
// longest palindromic substring
// ALGO
// initialize pointers at the edges. 
// adaadb
// possible: 
// find last occurrence of first char, go inwards
// DP:
// start with substrs of length 2 and 1
// then build up to 4 and 3 and so on...
// Expand from center:
// expand two pointers from each character outward
// n + n - 1 = 2n - 1
// max = n / 2
// 1 + 2 + 3 +... + n / 2 = k (k - 1) / 2 where k = n / 2
// EDGE

// Topics
// DP, sorting, searching, arrays, maps, graphs, stack, queue, trees, linked list, prefix sum
// hashing, sliding window, sets, bit manipulation, greedy, two pointers, bnb, backtracking

// Pitfalls
// unsigned/signed over/underflow, container iter/ref/ptr invalidation, signed char conversion,
// sparingly double, never float, 

// string lonPal(string s) {
//     // vector<vector<int>> dpTable (s.size(), vector<int>(s.size()));
//     unique_ptr<vector<vector<int>>> dpTable{ new vector<vector<int>> (s.size(), vector<int>(s.size()))};
//     for(int i { 0 }; i < (int) (*dpTable)[0].size(); i++) {
//         (*dpTable)[0][i] = 1;
//     }
//     int maxLen { 1 };
//     int maxStart { 0 };
//     for (int i { 0 }; i < (int) s.size() - 1; i++) {
//         if (s[i] == s[i + 1]) {
//             (*dpTable)[1][i] = 1;
//             maxLen = 2;
//             maxStart = i;
//         }
//     }
//     // size of string
//     for (int i { 3 }; i <= (int) s.size(); i++) {
//         // index of string start
//         for (int j { 0 }; j < (int) s.size() - i + 1; j++) {
//             // end of string
//             int k { j + i - 1 };
//             // border characters are same and inner string is pal
//             if (s[k] == s[j] && (*dpTable)[i - 2 - 1][j + 1]) {
//                 maxLen = max(maxLen, i);
//                 maxStart = j;
//                 (*dpTable)[i - 1][j] = 1;
//             }
//         }
//     }
//     return s.substr(maxStart, maxLen);
// }

string lonPal (string s) {
    int maxLen { 1 }, maxStart { 0 };
    for (int i { 0 }; i < (int) s.size(); i++) {
        int lptr { i };
        int rptr { i };
        while (lptr > -1 && rptr < (int) s.size()) {
            if (s[lptr] == s[rptr]) {
                if ((rptr - lptr + 1) > maxLen) {
                    maxLen = rptr - lptr + 1;
                    maxStart = lptr;
                }
                lptr--;
                rptr++;
            } else {
                break;
            }
        }
    }

    for (int i { 0 }; i < (int) s.size(); i++) {
        int lptr { i };
        int rptr { i + 1 };
        while (lptr > -1 && rptr < (int) s.size()) {
            if (s[lptr] == s[rptr]) {
                if ((rptr - lptr + 1) > maxLen) {
                    maxLen = rptr - lptr + 1;
                    maxStart = lptr;
                }
                lptr--;
                rptr++;
            } else {
                break;
            }
        }
    }

    return s.substr(maxStart, maxLen);
}

int main () {
    string s;
    cin >> s;

    cout << lonPal(s) << '\n';
}