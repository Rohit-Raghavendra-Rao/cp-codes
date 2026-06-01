#include<bits/stdc++.h>

using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// string clean (string_view s) {
//     string returnValue {};
//     for (char c: s) {
//         if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
//             returnValue += c;
//         }
//     }
//     return returnValue;
// }

// bool isPalindrome (string s) {
//     stringstream ss {s};
//     string temp;
//     string finalString;
//     while (ss.rdbuf() -> in_avail()) {
//         ss >> temp;
//         temp = clean(temp);
//         transform (all(temp), temp.begin(), [](unsigned char c) {return tolower(c);});
//         finalString += temp;
//     }
    
//     temp = finalString;
//     reverse(all(finalString));
//     return temp == finalString;
// }

bool isPalindrome (string s) {
    int ptr1 { 0 }, ptr2 { (int) s.size() - 1};
    while (ptr1 < ptr2) {
        char cofp1 { s[ptr1] };
        char cofp2 { s[ptr2] };
        if (!isalnum(cofp1)) {
            ptr1++;
            continue;
        }
        if (!isalnum(cofp2)) {
            ptr2--;
            continue;
        }
        cofp1 = tolower(cofp1);
        cofp2 = tolower(cofp2);

        if (cofp1 != cofp2) {
            return false;
        }
        ptr1++;
        ptr2--;
    }
    return true;
}
int main () {
    string s;
    getline(cin, s);

    cout << boolalpha << isPalindrome(s) << '\n';
}