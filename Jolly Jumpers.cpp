#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while( cin >> n ){
        bool jolly = true;
        vector<long long int>arr(n);
        vector<long long int>diff(n-1); // Be careful if n == 1 
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        for(int i = 0; i < n-1; i++){
            diff[i] = abs(arr[i]-arr[i+1]);
        }

        sort(diff.begin(), diff.end());

        for(int i = 0; i < n-1; i++){
            if (diff[i] != i + 1){ 
                jolly = false;
                break;
            }
        }
        if( jolly ) cout << "Jolly" << endl;
        else cout << "Not jolly" << endl;
    }
    return 0;
}
