#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    while( cin >> num ){
        vector<int>arr(num);
        for(int i = 0; i < num; i++){
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        
        int minimum_A, num_A = 0, diff_A = 0;
        if(arr.size() % 2){
            minimum_A = arr[arr.size()/2];
            for(auto it: arr){
                if(it == minimum_A) num_A++;
            }
            diff_A = 1;
        }
        else{
            minimum_A = arr[(arr.size()-1)/2];
            int maximum_A = arr[arr.size()/2];
            for(auto it: arr){
                if(it >= minimum_A &&  it <= maximum_A) num_A++;
            }
            diff_A = maximum_A - minimum_A + 1;            
        }
        cout << minimum_A << " " << num_A << " " << diff_A << endl;
    }
}
