#include <bits/stdc++.h>
using namespace std;
int main(){
    int line;
    string temp, country, name;
    map<string,int>counts;
    cin >> line;
    while( line-- ){
        cin >> country;
        counts[country] += 1;
        getline(cin, temp);
    }
    for(const auto &country:counts){
        cout << country.first << " " << country.second << endl;
    }
}
