#include <bits/stdc++.h>
using namespace std;

int main(){
    string a, b;
    while(getline(cin, a) && getline(cin, b)){
        vector<int>vec_a(26), vec_b(26);
        for(auto ch: a){
            vec_a[ch-'a']++;
        }
        for(auto ch: b){
            vec_b[ch-'a']++;
        }
        for(int i = 0; i < 26; i++){
            if(vec_a[i] && vec_b[i]){
                for(int j = 0; j < min(vec_a[i], vec_b[i]); j++){
                    cout << char('a'+ i);
                }
            }
        }
        cout << endl;
    }
}

// 有空字串 要用getline，用cin會出事