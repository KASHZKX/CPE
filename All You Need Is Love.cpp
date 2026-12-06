#include <bits/stdc++.h>
using namespace std;

long long GCD(long long a, long long b){
    return b == 0? a: GCD(b, a % b);
}

int main(){
    int testcase;
    cin >> testcase;
    for(int i = 1; i <= testcase; i++){
        string s1, s2;
        cin >> s1 >> s2;
        long long num1 = stoll(s1,nullptr ,2);
        long long num2 = stoll(s2,nullptr ,2);
        cout <<"Pair #" << i << ": ";
        if(GCD(num1, num2) != 1){
            cout << "All you need is love!" <<endl;
        }
        else{
            cout << "Love is not all you need!" << endl;
        }
    }
}
