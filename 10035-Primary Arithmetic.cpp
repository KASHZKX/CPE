#include <bits/stdc++.h>
using namespace std;

int counts;
bool add(long long int num1, long long int num2, bool carry){
    if(carry){
        if( num1 + num2 + 1 >= 10){
            counts++;
            return true;
        }
    }
    else{
        if( num1 + num2 >= 10) {
            counts++;
            return true;
        }
    }
    return false;
}

int main(){
    long long int num1, num2;
    
    while( cin >> num1 >> num2 && (num1 != 0 || num2 != 0)){
        bool carry = false;
        counts = 0;
        while(num1 != 0 || num2 != 0){
            carry = add(num1 % 10, num2 % 10, carry);
            num1 /= 10;
            num2 /= 10;
        }
        if(!counts) cout << "No carry operation." << endl;
        else if(counts == 1) cout << "1 carry operation." << endl;
        else cout << counts << " carry operations." << endl;
    } 

    return 0;
}
