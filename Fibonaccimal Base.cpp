#include <bits/stdc++.h>
using namespace std;

void fib(int num){
    int f_first = 0;
    int f_second = 1;
    int fmax = 0;
    vector<int>fibs;
    while( fmax < num){
        fmax = f_first + f_second;
        fibs.push_back(fmax);
        f_first = f_second;
        f_second = fmax;
    }
    int len = fibs.size();
    int temp = num;
    bool has_started = false;
    cout << num << " = ";
    for(int i = len - 1; i >= 0; i-- ){
        if(temp >= fibs[i]){
            cout << "1";
            temp -= fibs[i];
            has_started = true;
        }
        else if(has_started) cout << "0";
    }
    cout << " (fib)" << endl;
}

int main(){
    int testcase;
    cin >> testcase;
    while(testcase--){
        int num;
        cin >> num;
        fib(num);
    }
    return 0;
}