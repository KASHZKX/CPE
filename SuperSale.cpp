#include <bits/stdc++.h>
using namespace std;

int main(void){
    int tc;
    cin >> tc;
    while(tc--){
        int obj;
        cin >> obj;
        vector<int>price(obj+1);
        vector<int>weight(obj+1);
        for(int i = 1; i <= obj; i++){
            cin >> price[i] >> weight[i];
        }

        int person;
        cin >> person;
        int sum = 0;
        while( person-- ){
            int afford;
            cin >> afford;
            vector<vector<int>>arr(obj+1, vector<int>(afford+1,0));
            for(int i = 1; i <= obj; i++){
                for(int j = 1; j <= afford; j++){
                    if(j >= weight[i]) arr[i][j]=max(arr[i-1][j], arr[i-1][j - weight[i]] + price[i]);
                    else arr[i][j] = arr[i-1][j];
                }
            }
            
            // obj sequence
            vector<int>ans;
            int j = afford;
            for(int i = obj; i>=1 ;i--){
                if(arr[i][j] != arr[i-1][j]){
                    ans.push_back(i);
                    j-=weight[i];
                }
            }

            sum += arr[obj][afford];
        }
        cout << sum <<endl;
        


    }
}