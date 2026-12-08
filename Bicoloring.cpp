#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, l;
    while(cin >> n && n != 0){
        cin >> l;
        vector<vector<int>>adj(n);
        for(int i = 0; i < l; i++){
            int s, d;
            cin >> s >> d;
            adj[s].push_back(d);
            adj[d].push_back(s);
        }

        int ok = true;
        vector<int>color(n, -1);
        queue<int> q;
        q.push(0);
        color[0] = 0;
        while(!q.empty() && ok){
            int u = q.front();
            q.pop();
            for(auto v: adj[u]){
                if(color[v]==-1){
                    q.push(v);
                    color[v] = 1 - color[u];
                }
                else if(color[v]==color[u]){
                    ok = false;
                    break;
                }
            }
        }
        if(ok) cout << "BICOLORABLE." << endl;
        else cout << "NOT BICOLORABLE." << endl;
    }
}