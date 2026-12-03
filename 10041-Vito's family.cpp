#include <bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while( testcase-- ){
        int relative;
        cin >> relative;
        vector<int>street_num(relative);
        
        for(int i = 0; i < relative; i++){
            cin >> street_num[i];
        }
        
        sort(street_num.begin(), street_num.end());

        int mid;
        if( !(street_num.size() % 2) ) mid = (street_num.size() - 1) / 2;
        else mid = (street_num.size() / 2);

        int sum = 0;
        for(auto it: street_num){
            sum += abs(street_num[mid] - it);
        }

        cout << sum << endl;
    }
}
