#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using ul = unsigned long;

#define all(x) (x).begin(), (x).end()

// PROBLEM
// working on essay for writing class. typing. N words (N = [1-100]), separated by spaces.
// each word length = [1-15], only uppercase/lowercase letters. Essary format:
// each line should have K = [1-80] characters (excluding spaces). word processor does:
// if typed, word can fit, put it on line
// 
// otherwise, create new line and continue
// INPUT
// N K
// <N words separated by spaces>
// no word > K characters
// OUTPUT
// formatted essay
// ALGO
// keep a sentence_length counter, init to 0
// when first word arrives, add length to sentence_length counter and print
// total words decreases by 1
// for subsequent words, if sentence_length + word length <= K
//      print a space and the word, add length to sentence_counter
// else
//      print a new line and the word, reset sentence_counter to length of most recent word
// 
// EDGE
// word of length k: check
// sentence of length k: check
// sentence of length 1:check
void solve () {
    int numOfWords { 0 };
    int sizeOfLine { 0 };
    cin >> numOfWords >> sizeOfLine;

    string word {};
    cin >> word;
    ul currentLength { word.size() };
    cout << word;
    for (int i { 1 }; i < numOfWords; i++) {
        cin >> word;
        
        if (word.size() + currentLength <= sizeOfLine) {
            cout << ' ' << word;
            currentLength += word.size();
        } else {
            cout << '\n' << word;
            currentLength = word.size();
        }
    }
    cout << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::ifstream in ("word.in");
    streambuf* cinbuf { cin.rdbuf() };
    cin.rdbuf(in.rdbuf());
    std::ofstream out ("word.out");
    streambuf* coutbuf { cout.rdbuf() };
    cout.rdbuf(out.rdbuf());
    
    solve();

    cin.rdbuf(cinbuf);
    cout.rdbuf(coutbuf);
}