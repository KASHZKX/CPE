#include <bits/stdc++.h>
using namespace std;

int main(){
    long long int x;
    while(cin >> x){
        string poly;
        getline(cin,poly); // to skip '\n' '\r'

        getline(cin, poly);
        vector<int>arr;        
        stringstream ss(poly);
        long long coeff;
        while(ss >> coeff){
            arr.push_back(coeff);
        }

        long long int sum = 0;
        long long int max_pow = arr.size() - 1;
        for(int i = 0; i < max_pow ; i++){
            sum =  sum * x + arr[i] * (max_pow - i);
        }
        cout << sum << endl;
    }
}

// 不使用getline(ss,str,' ')，因為input可能會有" 10     5 6 4" 這種
// getline(ss,str,' ') 會讀取到 delim 為止，並且丟棄 delim。
// ">>" 省略所有奇怪符號，還具有自動轉型。