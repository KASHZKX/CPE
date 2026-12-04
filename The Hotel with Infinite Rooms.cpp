#include <bits/stdc++.h>
using namespace std;

int main(){
    long long int S, D, sum;
    while( cin >> S >> D){
        sum = 0;
        for(long long int i = S; ; i++){
            sum += i;
            if(sum >= D){
                cout << i << endl;
                break;
            }
        }
    }
    return 0;

}
