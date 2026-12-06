#include <bits/stdc++.h>
using namespace std;

int main(){
    string keyboard[4]={
        "`1234567890-=",
        "qwertyuiop[]\\",
        "asdfghjkl;'",
        "zxcvbnm,./"
    };
    string line;
    while(getline(cin, line)){
        for(auto ch: line){
            if(ch == ' '){
                cout << " ";
                continue;
            }
            char lower_ch = tolower((unsigned char)ch);
            for(int i = 0; i < 4; i++){
                size_t pos = keyboard[i].find(lower_ch);
                if(pos != string::npos && pos > 1) cout << keyboard[i][pos-2];
            }
        }
        cout << endl;
    }
    return 0;
}

// Need to deal with space
// Need to deal with uppercase
