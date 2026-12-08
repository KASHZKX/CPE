#include <bits/stdc++.h>
using namespace std;
int m, n;
int dr[8] = {-1, 1, 0, 0, -1, 1, 1, -1};
int dc[8] = {0, 0, -1, 1, -1, 1, -1, 1};
bool visited[105][105];
vector<string>grid;

void DFS(int r, int c){
    visited[r][c] = true;
    for(int i = 0; i < 8; i++){
        int new_r = r+dr[i], new_c = c+dc[i];
        if(new_r >= m || new_c >= n || new_r < 0 || new_c < 0) continue;
        if(visited[new_r][new_c]) continue;
        if(grid[new_r][new_c]=='*') continue;
        DFS(r+dr[i], c+dc[i]);
    }
}

int main(){

    while(cin >> m >> n && !(m==0 && n==0)){
        int sum = 0;
        grid.resize(m);
        memset(visited, false, sizeof(visited));
        for(int i = 0; i < m; i++){
            cin >> grid[i];
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(!visited[i][j] && grid[i][j]=='@'){
                    DFS(i,j);
                    sum++;
                }
            }
        }
        cout << sum << endl;
    }
}
