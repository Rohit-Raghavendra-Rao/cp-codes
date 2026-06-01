#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// given arr of strings `strs`. group all anagrams into sublists. return the output
// in any order
// 1 <= strs.length <= 1000
// 0 <= strs[i].length <= 100
// all lowercase
// INPUT
// list of strings
// OUTPUT
// grouped anagrams
// ALGO
// custom hash function: sum of values of all characters
// find hash values of all strings and group by same hash values and length
// group with unordered map of hash+lengths to vectors
// for each group, check if they're anagrams by the O(n) method
// EDGE
// string of length 0: will be grouped into a group of length 0, then included
// string of length 1: will still be grouped

// vector<vector<string>> groupAnagrams (vector<string>& strs) {
//     unordered_map<string, vector<string>> groups;
//     for (ul i { 0 }; i < strs.size(); i++) {
//         string temp { strs[i] };
//         sort(all(temp));
//         groups[temp].push_back(strs[i]);
//     }
//     vector<vector<string>> values;
//     for (auto iter {groups.begin() }; iter != groups.end(); iter++) {
//         vector<string> currentValues;
//         for (ul i { 0 }; i < (iter -> second).size(); i++) {
//             currentValues.push_back((iter -> second)[i]);
//         }
//         values.push_back(currentValues);
//     }
//     return values;
// }

vector<vector<string>> groupAnagrams (vector<string>& strs) {
    unordered_map<string, vector<string>> mappings;
    for (ul i { 0 }; i < strs.size(); i++) {
        vector<int> count(26);
        for (char c : strs[i]) {
            count [c - 'a'] ++;
        }
        string s{};
        for (ul j { 0 }; j < count.size(); j++) {
            s += to_string(count[j]);
            s += ',';
        }

        mappings[s].push_back(strs[i]);
    }
    vector<vector<string>> returnValue;
    for(auto iter {mappings.begin()}; iter != mappings.end(); iter++) {
        vector<string> currentMapping;
        for(ul i { 0 }; i < (iter -> second).size(); i++) {
            currentMapping.push_back((iter -> second)[i]);
        }
        returnValue.push_back(currentMapping);
    }
    return returnValue;
}

// Topics
// DP, sorting, hash table, arrays, stack, queue, maps, graphs, greedy, two pointers
// search, sliding window, heap, trees, backtracking, bnb, bit manipulation

int main() {
    vector<string> strs { "act", "pots","tops","cat","stop","hat", "tac", "cta", "fjkdsal"};
    vector<vector<string>> values { groupAnagrams(strs) };
    for (ul i { 0 }; i < values.size(); i++) {
        for (ul j { 0 }; j < values[i].size(); j++) {
            cout << values[i][j] << ' ';
        }
        cout << '\n';
    }
}