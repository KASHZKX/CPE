#include <bits/stdc++.h>
using namespace std;

int main(){
    int max = 0;
    string line;
    vector<string> arr;
    while(getline(cin , line)){
        arr.push_back(line);
        if(line.length() > max) max = line.length();
    }
    for(int i = 0; i < max; i++){
        for(int j = arr.size() - 1; j >= 0; j-- ){
            if(i >= arr[j].length()) cout <<" ";
            else cout << arr[j][i];
        }
        cout << endl;
    }
    return 0;
}
// not if(i > arr[j].length()) since arr[j][arr[j].length() = '\0'
