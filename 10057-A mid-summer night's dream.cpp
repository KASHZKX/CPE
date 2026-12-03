#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    while(cin >> num){
        int sat_A = 0;
        int min_A, max_A;
        vector<int> arr(num);
        for(int i = 0; i < num; i++){
            cin >> arr[i];
        }
        // sort to find median value
        sort(arr.begin(), arr.end());
        min_A = arr[(int)ceil(float(num)/2) - 1];
        max_A = arr[num/2];
        sat_A += count(arr.begin(), arr.end(), min_A);
        if(min_A != max_A){
            sat_A += count(arr.begin(), arr.end(), arr[num/2]);
        }

        cout << min_A << " " << sat_A << " " << max_A - min_A + 1 << endl;


    }
    return 0;
}
