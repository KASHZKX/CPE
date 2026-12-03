#include <bits/stdc++.h>
using namespace std;

int hex_to_deci(int num){
    int temp = 0;
    int mul = 1;
    while(num){
        temp += (num % 10) * mul;
        num /= 10;
        mul *= 16;
    }
    return temp;
}

int count_one(int num){
    int count = 0;
    while(num){
        if (num % 2) count++;
        num /= 2;
    }
    return count;
}

int main(){
    int testcase;
    cin >> testcase;
    while( testcase-- ){
        int num;
        cin >> num;

        int hex_num = hex_to_deci(num);

        int b1 = count_one(num);
        int b2 = count_one(hex_num);
        cout << b1 << " " << b2 << endl;
    }
    return 0;
}