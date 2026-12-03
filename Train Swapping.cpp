#include <bits/stdc++.h>
using namespace std;

int bubble_sort(vector<int>&seq){
    int count = 0;
    int n = seq.size();
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(seq[j] > seq[j+1]){
                int temp = seq[j];
                seq[j] = seq[j+1];
                seq[j+1] = temp;
                count++;
            }
        }
    }
    return count;
}
int main(){
    long long int testcase;
    cin >> testcase;
    while(testcase--){
        int L;
        cin >> L;
        vector<int>seq(L, 0);
        for(int i = 0; i < L; i++){
            cin >> seq[i];
        }
        cout << "Optimal train swapping takes " << bubble_sort(seq) << " swaps." << endl;
    }
    return 0;
}
