#include <bits/stdc++.h>
using namespace std;

int main(){
    string num;
    while(cin >> num && num != "0"){
        int sum = 0;
        for(auto digit: num){
            sum += digit - '0';
        }
        if(sum % 9 == 0){
            int recursive = 1;
            string temp = to_string(sum);
            sum = 0;
            while( temp.size() != 1 ){
                for(auto digit: temp){
                    sum += digit - '0';
                }
                recursive++;
                temp = to_string(sum);
                sum = 0;
            }
            cout << num << " is a multiple of 9 and has 9-degree " << recursive << "." << endl;
        }
        else{
            cout << num << " is not a multiple of 9." << endl;
        }
    }
}