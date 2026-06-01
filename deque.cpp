#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> deq;
    
    for (int i = 0; i < 4; i++) {
        deq.push_back(i);
        deq.push_front(10 - i);
    }

    for (int index = 0; index < deq.size(); index++) {
        cout << deq[index] << ' ';
    }
    
    cout << '\n';
}