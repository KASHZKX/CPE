#include <bits/stdc++.h>
using namespace std;

int N, M, num;

bool cmp(int a, int b){
    if(a % M < b % M){
        return true;
    }
    else{
        if(a % M == b % M){
            if( abs(a % 2) == 1 && abs(b % 2) == 0){          // odd even
                return true;
            }
            else if( abs(a % 2) == 1 && abs(b % 2) == 1){     // odd odd
                return a > b;
            }
            else if( abs(a % 2) == 0 && abs(b % 2) == 0){     // even even
                return a < b;
            }          
        }
        return false;
    }
}

int main(){
    while(cin >> N >> M){
        if(N == 0 && M == 0){
            cout << N << " " << M << endl;
            break;
        }

        vector<int>arr(N);
        for(int j = 0; j < N; j++){
            cin >> arr[j];
        }
        sort(arr.begin(), arr.end(), cmp);
        
        cout << N << " " << M << endl;
        for(auto num:arr){
            cout << num << endl;
        }
    }

}
