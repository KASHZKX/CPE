#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    while(cin >> n >> m){
        if( n < 2 || m < 2){
            cout << "Boring!" << endl;
            continue;            
        }

        int temp = n;
        while( temp % m == 0){
            temp /= m;
        }

        if( temp == 1 ){
            while( n > 1){
                cout << n << " ";
                n /= m;
            }
            cout << n << endl;  // n = 1
        }
        else{
            cout << "Boring!" << endl;  
        }
    }
    return 0;
}

// inlegal: (n = 1, m = 1), (n = 0, m = 0) ...    => n < 2, m < 2 