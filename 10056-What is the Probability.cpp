#include<bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while( testcase-- ){
        int players, player_no;
        double prob, win_rate;
        cin >> players >> prob >> player_no;
        if(prob == 0){
            cout << "0.0000" << endl;
            continue;
        }
        win_rate = pow(1 - prob, player_no-1) * prob / (1 -pow(1 - prob, players));
        cout << fixed << setprecision(4) << win_rate << endl;
    }
}

// 等比級數公式: a1(1-r^n) / (1-r)
// 無窮級數則變: |r|<1， a1 / (1-r)
// a1 = 前幾個players都沒贏，player_no贏了 = pow(1 - prob, player_no-1) * prob
// r = 一整輪都沒人贏 = pow(1 - prob, players)