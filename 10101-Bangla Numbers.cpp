#include <bits/stdc++.h>
using namespace std;

void bangla(long long int num){
    if( num >= 10000000){
        bangla(num / 10000000);
        cout << " kuti";
        num %= 10000000;
    }
    if( num >= 100000){
        cout << " " << num / 100000 << " lakh";
        num %= 100000;
    }
    if( num >= 1000){
        cout << " " << num / 1000 << " hajar";
        num %= 1000;
    }
    if( num >= 100){
        cout << " " << num / 100 << " shata";
        num %= 100;
    }
    if( num > 0) cout << " " << num;
}

int main(){
    int index = 1;
    long long int num;
    while(cin >> num){
        cout << setw(4) << index++ << ".";
        if(num) bangla(num);
        else cout << " 0";
        cout <<endl;
    }
}
