#include <bits/stdc++.h>
using namespace std;

void odd(int a, int b){
    if(!(a % 2)) a = a + 1;
    if(!(b % 2)) b = b - 1;
    cout << (a + b) * ((b - a ) / 2 + 1) / 2 << endl;    //等比級數 (a0 + an) * (n + 1) / 2
}
int main(){
    int testcase;
    cin >> testcase;
    for(int i = 1; i <= testcase; i++){
        int a, b;
        cin >> a >> b;
        cout << "Case " << i << ": ";
        if(a < b) odd(a,b);
        else odd(b,a);
    }
}
