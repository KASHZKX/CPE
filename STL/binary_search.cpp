#include <bits/stdc++.h>
using namespace std;
void binary_search(vector<int>&arr,int target){
    int L=0, R=arr.size()-1;
    int ans=arr.size();
    while(L <= R){
        int mid = L + (R-L)/2;
        if(arr[mid]>=target){
            ans=mid;
            R = mid - 1;
        }else{
            L = mid + 1;
        }
    }
}
int main(){
    int target =5;
    vector<int>arr={2, 3, 5, 6,7,9};
    binary_search(arr, target);
}