#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// encode a list of strings to a string. then decoded back to original list
// INPUT
// vector of strings
// OUTPUT
// encode: coded string
// decode: original vector
// ALGO
// include sizes of each string before the string
// then append the string itself
// stop parsing at end of input
// in decode function,
// read in a char, convert to int, extract that many characters from string,
// and append to vector
// EDGE
// string of length 0
// all strings of length 0

string encode (vector<string>& strs) {
    string returnValue {};
    for (int i { 0 }; i < (int) strs.size(); i++) {
        unsigned char length { (unsigned char) strs[i].size() };
        returnValue += length;
        returnValue += strs[i];
    }
    cout << returnValue.size() << '\n';
    return returnValue;
}

vector<string> decode(string s) {
    int length;
    int i { 0 };
    if (s.empty()) {
        return {};
    }
    string element{};
    vector<string> returnValue;
    while (i < (int) s.size()) {
        length = (int) (unsigned char) s[i];
        // first character of string
        i++;
        // 0 - length = 3, 1, 2, 3 - string chars.
        // i = 1, l = 3. size = 4
        if (i + length <= (int) s.size()) {
            element = s.substr(i, length);
        }
        returnValue.push_back(element);
        i += length;
    }
    return returnValue;
}

int main () {
    vector<string> input{ "VeryLongStringWithoutAnySpacesOrSpecialCharactersRepeatedManyTimesVeryLongStringWithoutAnySpacesOrSpecialCharactersRepeatedManyTimes" };
    string code { encode (input) };
    vector<string> output { decode (code) };
    for (string s : output) {
        cout << s << ' ';
    }
    cout << '\n';
}