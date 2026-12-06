#include <bits/stdc++.h>
using namespace std;

int note_to_index(char ch){
    if(ch >= 65 && ch <= 90) return ch - 'A' + 7;
    else if(ch >= 97 && ch <= 122) return ch - 'a';
    return -1;
}
int main(){
    vector<vector<int>>notes={
        {0,1,1,0,0,0,0,0,0,0}, // a
        {0,1,0,0,0,0,0,0,0,0}, // b
        {0,1,1,1,0,0,1,1,1,1}, // c
        {0,1,1,1,0,0,1,1,1,0}, // d
        {0,1,1,1,0,0,1,1,0,0}, // e
        {0,1,1,1,0,0,1,0,0,0}, // f
        {0,1,1,1,0,0,0,0,0,0}, // g
        {1,1,1,0,0,0,0,0,0,0}, // A
        {1,1,0,0,0,0,0,0,0,0}, // B
        {0,0,1,0,0,0,0,0,0,0}, // C
        {1,1,1,1,0,0,1,1,1,0}, // D
        {1,1,1,1,0,0,1,1,0,0}, // E
        {1,1,1,1,0,0,1,0,0,0}, // F
        {1,1,1,1,0,0,0,0,0,0}  // G
    };

    int testcase;
    string song;
    cin >> testcase;
    getline(cin, song); //ignore '\n' '\r'
    while(testcase--){
        getline(cin, song);
        vector<int>count(10,0), last(10,0);
        for(auto ch: song){
            int id = note_to_index(ch);
            if(id == -1) continue; //ignore '\r'
            
            vector<int>cur = notes[id];
            for(int i = 0; i < 10; i++){
                if(last[i] == 0 && cur[i] == 1){
                    count[i]++;
                }
            }
            last = cur;
        }
        for(int i = 0; i < 9; i++){
            cout << count[i] << " ";
        }        
        cout << count[9] << endl;
    }
}