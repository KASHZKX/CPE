#include <bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    for(int i = 1; i <= testcase; i++){
        char dummy1, dummy2;
        int N;
        bool sym = true;
        cin >> dummy1 >> dummy2 >> N;
        
        vector<long long int>arr(N*N);
        for(int j = 0; j < N * N; j++){
            cin >> arr[j];
            if(arr[j] < 0){
                cout << "Test #" << i << ": Non-symmetric." << endl;
                sym = false;
            }
        }
        if(!sym) continue;
        vector<long long int>reverse_arr = arr;
        reverse(reverse_arr.begin(), reverse_arr.end());

        if(reverse_arr == arr) cout << "Test #" << i << ": Symmetric." << endl;
        else cout << "Test #" << i << ": Non-symmetric." << endl;
    }
}
