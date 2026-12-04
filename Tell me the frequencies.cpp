#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int>a, pair<int,int>b){
    if(a.second > b.second){
        return false;
    }
    else{
        if(a.second == b.second && a.first < b.first) return false;
        return true;
    }
}
int main(){
    string line;
    bool first = true;
    while(getline(cin, line)){
        if(!first){    // A blank line should separate each set of output ...
            cout << endl;
        }
        first = false;
        map<char,int>dict;
        vector<pair<int, int>>arr;
        for(char c:line){
            dict[c]++; // 不存在會自動先變 0，再 ++ 變成 1
        }
        for(auto copy: dict){
            arr.push_back({(int)(copy.first),copy.second});
        }
        sort(arr.begin(), arr.end(), cmp);
        for(const auto &it: arr){
            cout << it.first << " " << it.second << endl;
        }
    }
}
