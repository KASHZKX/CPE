#include <bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    for(int i = 1; i <= testcase; i++){
        if(i != 1) cout << endl;
        cout << "Case " << i << ":" << endl;

        vector<int>cost(36);
        for(int j = 0; j < 36; j++){
            cin >> cost[j];
        }

        int quiz;
        cin >> quiz;
        while( quiz-- ){
            long long num;
            cin >> num;

            long long min = LONG_MAX;

            vector<long long>value_base(40, LONG_MAX);
            for(int j = 2; j <= 36; j++){
                long long temp = num;
                long long sum = 0;
                while(temp){
                    sum += cost[temp % j];
                    temp /= j; 
                }
                if(sum < min){
                    min = sum;
                }
                value_base[j] = sum;
            }

            cout << "Cheapest base(s) for number " << num << ":";
            for(int j = 2; j <= 36; j++){
                if(value_base[j] == min) cout << " " << j;
            }
            cout << endl;
        }
    }
}