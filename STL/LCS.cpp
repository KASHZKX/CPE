#include <bits/stdc++.h>
using namespace std;

int main(){
    string A, B;
    while(cin >> A >> B){
        // LCS;
        vector<vector<int>>dp(A.size()+1, vector<int>(B.size()+1));
        for(int i = 1; i <= A.size(); i++){
            for(int j = 1; j <= B.size(); j++){
                if(A[i-1]==B[j-1]) dp[i][j] = dp[i-1][j-1]+1;
                else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
        cout << dp[A.size()][B.size()] <<endl;
        
        int r = A.size(), c = B.size();
        vector<char>ans;
        while(r > 0 && c > 0){
            if(A[r-1]==B[c-1]){
                ans.push_back(A[r-1]);
                r--;
                c--;
            }
            else if(dp[r-1][c] >= dp[r][c-1]){
                r--;
            }
            else{
                c--;
            }
        }
        for(int i = ans.size()-1; i >= 0; i--){
            cout << ans[i];
        }
        cout <<endl;
    }
}