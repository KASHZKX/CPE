#include <bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while( testcase-- ){
        set<int>day;
        int N, p;
        int hartal;
        cin >> N >> p;
        while( p-- ){
            cin >> hartal;
            for(int i = 1; i * hartal <= N; i++){
                day.insert(i * hartal);
            }
        }
        int sum = 0;
        for(auto it: day){
            if(it % 7 == 0 || it % 7 == 6) continue;
            sum++;
        }
        cout << sum << endl;
    }
    return 0;
}

// Need not use A + B + C - (A union B) - (A union C) - (B union C) + (A union B union C)