#include <bits/stdc++.h>
using namespace std;
long long int count(long long x, long long y){
    int line = x + y;
    return (0 + line) * (line + 1) / 2 + x;                 // (a0 + an) * (n+1) / 2  等比級數 + x 
}

int main(){
    int testcase;
    long long int x_s,y_s,x_d,y_d;
    cin >> testcase;
    for(int i = 1; i <= testcase; i++){
        cin >> x_s >> y_s >> x_d >> y_d;
        cout << "Case " << i <<": " << count(x_d, y_d) - count(x_s, y_s) << endl;
    }
}