#include <bits/stdc++.h>
using namespace std;

int main(){
    int num;
    int index = 1;
    while(cin >> num){
        vector<int>arr(num);
        bool is_B2 = true;
        for(int i = 0; i < num; i++){
            cin >> arr[i];
            if(arr[i] < 1) is_B2 = false;
            if(i > 0 && arr[i] <= arr[i-1]) is_B2 = false;
        }

        set<int>sums;
        if(is_B2){
            for(int i = 0; i < arr.size() - 1; i++){
                for(int j = i; j < arr.size(); j++){
                    int s = arr[i]+arr[j];
                    if(sums.count(s)){
                        is_B2 = false;
                        break;
                    }
                    sums.insert(s);
                }
                if(!is_B2) break;
            }
        }

        if(!is_B2) cout << "Case #" << index++ << ": It is not a B2-Sequence." << endl;
        else cout << "Case #" << index++ << ": It is a B2-Sequence." << endl;
        cout <<endl;
    }

}
