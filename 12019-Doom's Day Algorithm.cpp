#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int>day_num={31,28,31,30,31,30,31,31,30,31,30};
    vector<string>days={"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int testcase;
    cin >> testcase;
    while(testcase--){
        int m, d, sum = 0;
        cin >> m >> d;
        for(int i = 0; i < m - 1; i++){
            sum += day_num[i];
        }
        sum += d - 1;
        cout << days[sum % 7] <<endl;
    }
}
// 四閏、百不閏、四百又閏