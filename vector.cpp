#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<float> vect;
    for (int count = 0; count < 6; count++) {
        vect.push_back(float(10 - count) - .5);
    }

    for (int index = 0; index < vect.size(); ++index) {
        cout << vect[index] << ' ';
    }
    
    cout << '\n';
}