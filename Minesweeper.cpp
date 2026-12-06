#include <bits/stdc++.h>
using namespace std;

int main(){
    int m, n, field = 1;
    bool start = false;
    while( cin >> m >> n && ( m != 0 || n != 0)){
        if (start) cout << endl;
        start = true;
        cout << "Field #"<< field++ << ":" << endl;

        vector<string>input(m);
        vector<vector<char>>mine_map (m, vector<char>(n,'0'));
        for(int i = 0; i < m; i++){
            cin >> input[i];
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(input[i][j] == '*'){
                    mine_map[i][j] = '*';
                    int left_bound = max(0, j-1);
                    int right_bound = min(n-1, j+1 );  // 最大索引要減1
                    int upper_bound = max(0, i-1);
                    int lower_bound = min(m-1, i+1);   // 最大索引要減1
                    for(int k = upper_bound; k <= lower_bound; k++){  // 小於等於
                        for(int l = left_bound; l <= right_bound; l++){  // 小於等於
                            if(mine_map[k][l]=='*') continue;
                            else mine_map[k][l] = mine_map[k][l] + 1;
                        }
                    }
                }
            }
        }

        for(int i = 0; i < m; i++){
            for(int j= 0; j < n; j++){
                cout << mine_map[i][j];
            }
            cout << endl;
        }        
    }
}