#include <bits/stdc++.h>
using namespace std;

int main(){
    int num;
    while( cin >> num && num != 0){
        vector<int>arr;
        int temp = num;
        while(temp){
            arr.push_back(temp % 2);
            temp /= 2;
        }
        int sum = 0;
        for(auto bit: arr){
            if(bit == 1) sum++;
        }
        cout << "The parity of ";
        for(int i = arr.size()-1; i >= 0; i--){
            cout <<arr[i];
        }
        cout << " is " << sum << " (mod 2)." << endl;
    }
}
