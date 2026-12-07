#include<bits/stdc++.h>
using namespace std;

int main(){
    string num;
    while(cin >> num && num != "0"){
        while(num.size() > 1){
            int sum = 0;
            for(auto digit: num){
                sum += digit - '0';
            }
            num = to_string(sum);
        }
        cout << num << endl;
    }
}
