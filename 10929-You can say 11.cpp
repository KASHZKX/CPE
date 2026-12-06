#include <bits/stdc++.h>
using namespace std;

int main(){
    string num;
    while(cin >> num && num != "0"){
        int odd_sum = 0, even_sum = 0; 
        for(int i = 0; i < num.size(); i++){
            if(i % 2) even_sum += num[i] - '0';
            else odd_sum += num[i] - '0';
        }
        if((odd_sum - even_sum) % 11 == 0) cout << num << " is a multiple of 11." << endl;
        else cout << num << " is not a multiple of 11." << endl;
    }
}

// number |  rule                    
//   2    |   last digit is even (0, 2, 4, 6, 8)
//   3    |   sum of all digits % 3 == 0
//   4    |   last two digit % 4 == 0
//   5    |   last digit is 0, 5
//   6    |   last digit is even (0, 2, 4, 6, 8) && sum of all digits % 3 == 0  
//   8    |   last three digit % 8 == 0
//  11    |   (sum of odd digits - sum of even digits) % 11 == 0