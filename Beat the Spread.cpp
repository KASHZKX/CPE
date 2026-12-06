#include <bits/stdc++.h>
using namespace std;
int main(){
    int testcase;
    cin >> testcase;
    while(testcase--){
        long long int sum, diff;
        cin >> sum >> diff;
        if(sum >= diff && (sum + diff) % 2 == 0){
            long long int a = (sum + diff) / 2;
            long long int b = sum - a;
            cout << max(a, b) << " " << min(a, b) <<endl;
        }
        else cout << "impossible" << endl;
    }
}

// 可能遇到sum、diff 一個是奇數 一個是偶數，這樣 a = (sum + diff) / 2 會是小數(但因為 int 所以被省去) ==> 每隊得分必為整數