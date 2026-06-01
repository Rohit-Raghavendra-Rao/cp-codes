#include<bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(x) (x).begin(), (x).end()

// INPUT
// OUTPUT
// ALGO
// EDGE
// 4 divisions: b, s, g, p
// all new start in bronze, can be promoted
// can be promoted multiple times in same contest
// find number of promotions from before and after values
// participants can join after contest starts
// input:
// bronze before, bronze after
// ...
// output:
// number of participants promoted for each pair of divisions
// on separate lines
// 
// difference of summation of before and after tells how many new participants arrived. = new
// can't go above platinum, therefore pa - pb tells how many were promoted to p = pprom
// if ga > gb, some people were promoted to gold and stopped.
// ga - gb = gdiff
// bronze
// if ba < bb, all new people were promoted and some pre-registered bronze were promoted
//      so, add new and bb - ba to first = bp
// else:
//      ba - bb = those who entered and stayed at bronze = bs
//      new - bs = new who were promoted = bp
//      add bp to first
// silver:
// if sa < sb, all who were promoted from bronze were promoted and some from s were promoted
//      so, add bp and sb - sa to second = sp
// else:
//      sa - sb = those who were promoted to silver and stayed = ss
//      bp - ss = silvers who were promoted = sp
//      add sp to second
// same for gold
// can (possibly) be compressed into p = b - a + prevp
// EDGE:
// participant number equal: handled
// before value = 0: handled
// after value = 0: handled
// both 0: handled
// 
void solve() {
    // vectors to store participant number before, participant number after, and number of promotions
    vector<ll> before, after, promotes;
    ll newParticipants { 0 };
    for(int i { 0 }; i < 4; i++) {
        ll currentBefore, currentAfter;
        cin >> currentBefore >> currentAfter;
        before.push_back(currentBefore);
        after.push_back(currentAfter);
        // summation of differences adds up to total number of newcomers
        newParticipants += currentAfter - currentBefore;
    }

    //variable to hold promotions per level
    ll currentPromotion { newParticipants };
    // compressed algorithm
    for(int i { 0 }; i < 3; i++) {
        currentPromotion = currentPromotion + before[i] - after[i];
        promotes.push_back(currentPromotion);
    }
    
    for (int i { 0 }; i < 3; i++) {
        cout << promotes[i] << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen ("promote.in", "r", stdin);
    freopen ("promote.out", "w", stdout);
    solve();
}