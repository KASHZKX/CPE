#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;
    int round = 1;
    while(cin >> N){
        bool isB2 = true;
        vector<int>arr(N,0);
        map<int, bool> visited;
        for(int i = 0; i < N; i++){
            cin >> arr[i];
        }
        vector<int>arr_copy = arr;
        sort(arr.begin(), arr.end());
        if(arr[0] < 1){
            isB2 = false;
        }
        else if(arr_copy != arr){
            isB2 = false;
        }
        for(int i=0; i < arr.size()-1; i++){
            if(arr[i] == arr[i+1]){
                isB2 = false;
            }
        }
        if(isB2){
            for(int i=0; i < arr.size(); i++){
                for(int j=i; j < arr.size(); j++){
                    if(visited.find(arr[i]+arr[j]) != visited.end() ){
                        isB2 = false;
                        i = arr.size();
                        break;
                    }
                    visited[arr[i]+arr[j]] = true;
                }
            }
        }

        if(!isB2){
            cout << "Case #" << round <<": It is not a B2-Sequence." << endl << endl;
        }
        else{
            cout << "Case #" << round <<": It is a B2-Sequence." << endl << endl;
        }
        round++;
    }

}
