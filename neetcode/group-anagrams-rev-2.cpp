#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

ostream& operator<<(ostream& out, vector<string> values) {
    for(auto val: values) {
        out << val << ' ';
    }
    return out;
}
ostream& operator<<(ostream& out, vector<vector<string>> values) {
    for(auto val: values) {
        out << val << '\n';
    }
    return out;
}

// PROBLEM
// given vector of strings, group anagrams into sublists. Any order is fine. Anagram is a string with exact same characters as other but in any order
// INPUT
// Vector of strings
// OUTPUT
// Vector of anagram lists, each anagram list has all strings that are anagrams of each other
// ALGO
// sort each string, then sort the array. Add the sorted string as a key to a vector of strings which are anagrams of the sorted string
// Create an unordered_map of string to vector of string. Iterate over the array. For each element, sort the string. If the sorted string as a key is not already present in the map, add a vector
// containing the string as a value to the sorted string key, and if present, append the string to the value vector of the sorted string key.
// Then, iterate over the map and create a vector containing each vector
// EDGE
// one string vector, empty strings vector, one distinct anagram vector,

// Topics
// DP, sorting, searching, hashing, maps, stack, queue, trees, linked list, graphs, sliding window, two pointers, array,
// bit manipulation, greedy, bnb, backtracking, heap, sets, prefix sum,

// Pitfalls
// unsigned/signed over/underflow, rescan after changes, divide by 0, type conversion nuances,
// sparingly double, never float, record all possible solutions and thoughts, container iter/ptr/ref invalidation
// vector<vector<string>> groupAnagrams(vector<string>& strs) {
//     unordered_map<string, vector<string>> anagramKeys {};
//     for (string elem : strs) {
//         string actualElem = elem;
//         sort(all(elem));
//         if(anagramKeys.count(elem)) {
//             anagramKeys[elem].push_back(actualElem);
//         } else {
//             anagramKeys[elem] = {actualElem};
//         }
//     }
//     vector<vector<string>> returnValue {};
//     for(auto val : anagramKeys) {
//         returnValue.push_back(val.second);
//     }
//     return returnValue;
// }
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    map<vector<int>, vector<string>> freqMap {};
    for(string& elem : strs) {
        vector<int> charCount(26);
        for(char c : elem) {
            charCount[c - 'a']++;
        }
        if (freqMap.count(charCount)) {
            freqMap[charCount].push_back(elem);
        } else {
            freqMap[charCount] = {elem};
        }
    }
    vector<vector<string>> returnValue{};
    for(auto val : freqMap) {
        returnValue.push_back(val.second);
    }
    return returnValue;
}
void solve() {
    ifstream in { "test-group-anagram.in" };
    int size;
    in >> size;
    vector<string> values;
    for (int i { 0 } ; i < size; i++) {
        string elem;
        in >> elem;
        values.push_back(elem);
    }
    cout << "answer:" << '\n' << groupAnagrams(values);
}

int main () {
    solve();
}