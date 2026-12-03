#include <bits/stdc++.h>
using namespace std;

int main(){
    int num;
    while(cin >> num && num != 0){
        int val;
        vector<int> arr(num, 0);
        for(int i = 0; i < num; i++){
            cin >> arr[i];
        }
        int cur = arr[0], max_v = arr[0];
        for(int i = 1; i < arr.size(); i++){
            cur = max(cur+arr[i], arr[i]);
            max_v = max(max_v, cur);
        }
        if(max_v <= 0){
            cout << "Losing streak." <<endl;
        }
        else{
            cout << "The maximum winning streak is " << max_v << "." <<endl;
        }
    }
}
