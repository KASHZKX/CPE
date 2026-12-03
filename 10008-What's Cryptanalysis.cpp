#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<char,int> a, pair<char,int> b){
    if(b.second > a.second){
        return false;
    }
    else{
        if(b.second == a.second && b.first < a.first){
            return false;
        }
        else{
            return true;
        }
    }
}

int main(){
    int lines;
    string line;
    vector<pair<char, int>> count(26);
    for(int i = 0; i < count.size(); i++){
        count[i] = {'A'+ i, 0};
    }

    cin >> lines;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while( lines-- ){
        getline(cin, line);
        for(auto it: line){
            if(isalpha(it)){
                count[toupper(it)-'A'] = {count[toupper(it)-'A'].first, count[toupper(it)-'A'].second+1};
            }
        }
    }
    
    sort(count.begin(), count.end(), cmp);
    for(auto it: count){
        if(it.second) cout << it.first << " " <<it.second << endl;
    }  
    return 0;
}