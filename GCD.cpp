#include <bits/stdc++.h>
using namespace std;

long long int GCD(int i, int j){
    return j == 0? i: GCD(j, i%j);
}
int main(){
    int N;
    while(cin >> N && N != 0){
        long long int sum = 0;
        for(int i = 1; i < N; i++){
            for(int j = i + 1; j <= N; j++){
                sum += GCD(i,j);
            }
        }
        cout << sum << endl;
    }
}