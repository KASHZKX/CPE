#include <bits/stdc++.h>
using namespace std;

int sym_to_num(char c){
    int num;
    if( isdigit(c) ) num = c - '0';
    else if( 65 <= (int)c && (int)c <= 90) num = 10 + c - 'A';
    else if( 97 <= (int)c && (int)c <= 122) num = 36 + c - 'a';
    return num;
}
int main(){
    string num;
    while(cin >> num){
        int max_digit = 0;
        int sum = 0;
        int ans = 0;
        for(auto it: num){
            if( !isalpha(it) && !isdigit(it) ) continue; // be careful with negative number、 other characters
            int cur = sym_to_num(it);
            if (cur > max_digit) max_digit = cur;
            sum += cur;
        }
        max_digit = max(2, max_digit+1);                 // What if num = 0               
        for(int i = max_digit; i <= 62; i++){
            if (sum % (i-1) == 0){
                ans = i;
                break;
            }
        }
        if(ans) cout << ans << endl;
        else cout << "such number is impossible!" << endl; 
    }
}

// given N based integer R, can be represented as (Rn * N ^ n) + (Rn-1 * N ^ (n-1)) + ... + (R1 * N) + R0
// for any N ^ n, can be written as N^n - 1 + 1
// [Noticed] A^x - 1^x  ==> (N^n - 1) can be written as (N - 1)*...
// every N ^ n can be separated as  (N - 1)*... + 1 
// so R % (N - 1) = Rn + Rn-1 + ... + R1 + R0 % (N - 1)

