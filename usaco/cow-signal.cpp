#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

void solve () {
    ifstream in ("cowsignal.in");
    ofstream out ("cowsignal.out");

    int lengthOfLine, numberOfLines, enlargeFactor;
    in >> numberOfLines >> lengthOfLine >> enlargeFactor;
    char c;
    string lineToBePut;
    getline(in, lineToBePut);
    for (int i { 0 }; i < numberOfLines; i++) {
        string currentLine;
        getline (in, currentLine);
        stringstream currentLineStream { currentLine };
        stringstream newLineStream;
        for (int j { 0 }; j < lengthOfLine; j++) {
            currentLineStream >> c;
            for (int k { 0 }; k < enlargeFactor; k++) {
                newLineStream << c;
            }
        }
        newLineStream >> lineToBePut;
        for (int j { 0 }; j < enlargeFactor; j++) {
            out << lineToBePut << '\n';
        }
    }
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}