#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// two strings s, t. true if anagrams, otherwise false
// anagrams = exact same characters, order can be different
// INPUT
// strings s and t
// OUTPUT
// true if anagram
// ALGO
// method 1
// can sort characters and then do a equality comparison
// method 2
// can maintain a map of letters to frequencies for, and compare the same for t and check
// for inconsistencies
// EDGE

// Topics
// DP, sorting, hash table, sets, greedy, search
// trees, arrays, two pointers, sliding window, backtracking
// heap, bit manipulation
bool isAnagram (string s, string t) {
    unordered_map<char, int> sfreqs, tfreqs;

    for (ul i { 0 }; i < s.size(); i++) {
        if (sfreqs.find(s[i]) != sfreqs.end()) {
            sfreqs[s[i]]++;
        } else {
            sfreqs[s[i]] = 1;
        }
    }
    for (ul i { 0 }; i < t.size(); i++) {
        if (tfreqs.find(t[i]) != tfreqs.end()) {
            tfreqs[t[i]]++;
        } else {
            tfreqs[t[i]] = 1;
        }
    }
    for (auto iter {sfreqs.begin()}; iter != sfreqs.end(); iter++) {
        if (tfreqs[iter -> first] != iter -> second) {
            return false;
        }
        tfreqs[iter -> first] = 0;
    }
    for (auto iter {tfreqs.begin()}; iter != tfreqs.end(); iter++) {
        if (iter-> second != 0) {
            return false;
        }
    }
    return true;
}

int main () {
    string s, t;
    cin >> s >> t;

    cout << std::boolalpha << isAnagram(s, t) << '\n';
}