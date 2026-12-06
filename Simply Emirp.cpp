#include <bits/stdc++.h>
using namespace std;

bool checkPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main(){
    int num;
    while(cin >> num){
        if(!checkPrime(num)){
            cout << num << " is not prime." << endl;  
        }
        else{
            bool isEmirp = true;
            string str = to_string(num);
            reverse(str.begin(), str.end());
            int reverse_num = stoi(str);

            if(num == reverse_num) isEmirp = false; 
            if(!checkPrime(reverse_num)) isEmirp = false;
            if(isEmirp) cout << num << " is emirp." << endl;
            else cout << num << " is prime." << endl;   
        }
    }
}

// need to deal with num = 2

// Emirp is a Prime that gives you a "different" Prime when its digits are reversed.