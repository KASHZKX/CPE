#include <bits/stdc++.h>
using namespace std;

int main(){
    string line;
    bool open = true;
    while(getline(cin , line)){
        string str;
        for(char it: line){
            if (it == '\"'){
                if(open) cout << "``";
                else cout << "''";
                open = !open;
            }
            else{
                cout << it;
            }
        }
        cout << endl;
    }
    return 0;
}
