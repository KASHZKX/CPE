#include <bits/stdc++.h>
using namespace std;

int main(void){
    int num;
    int testcase = 1;
    while(cin >> num && num != -1){
        int temp;
        int ans=1;
        int endIdx=0;
        vector<int>height;
        height.push_back(num);
        while(cin >> temp && temp != -1){
            height.push_back(temp);
        }
        //LIS
        vector<int>dp(height.size(), 1);
        vector<int>parent(height.size(), -1);
        for(int i = 1; i < height.size(); i++){
            for(int j = 0; j < i; j++){
                if(height[i] <= height[j] && dp[j]+1>dp[i]){
                    dp[i] = dp[j]+1;
                    parent[i] = j;
                }
            }
            if(ans<dp[i]){
                ans = dp[i];
                endIdx = i;
            }

        }
        // get LIS sequence
        vector<int>LIS;
        for(int i = endIdx; i != -1; i = parent[i]){
            LIS.push_back(height[i]);
        }
        for(int i = LIS.size()-1; i >= 0; i--){
            cout << LIS[i] << " ";
        }
        cout <<endl;
        //if(testcase!=1) cout <<endl;
        //cout << "Test #" << testcase++ <<":\n";
        //cout << "  maximum possible interceptions: ";
        //cout << ans <<endl;
    }
}
