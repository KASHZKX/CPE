#include <bits/stdc++.h>
using namespace std;

void cal_area(int r, int c, int M, int N, const vector<string>& map){
    int max_r_dist = min(r, M-1-r);
    int max_c_dist = min(c, N-1-c);
    int max_dist = min(max_r_dist, max_c_dist);
    bool stop = false;
    int ans = 0;

    for(int d = 1; d <= max_dist; d++){
        for(int i = r - d; i <= r + d; i++){
            for(int j = c - d; j <= c + d; j++){
                if(map[i][j] != map[r][c]){
                    stop = true;
                    break;
                }
            }
            if(stop) break;
        }
        if(stop) break;
        ans = d;
    }
    cout << ans * 2 + 1 << endl;
}

int main(){
    int testcase;
    cin >> testcase;
    while(testcase--){
        int M, N, Q, r, c;
        cin >> M >> N >> Q;
        cout << M << " " << N << " " << Q << endl;
        vector<string>map(M);
        for(int i = 0; i < M; i++){
            cin >> map[i];
        }
        for(int i = 0; i < Q; i++){
            cin >> r >> c;
            cal_area(r, c, M, N, map);
        }
    }
}
