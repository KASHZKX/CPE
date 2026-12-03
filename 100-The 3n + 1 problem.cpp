#include <bits/stdc++.h>
using namespace std;

long long int algo(int i, long long int level){
    if( i == 1) return level;
    if( i % 2 != 0){
        return algo(3 * i + 1, level + 1);
    }
    else{
        return algo(i / 2, level + 1);
    }
}

int main(){
    int i, j;
    while(cin >> i >> j){
        long long int max_level = 0;
        cout << i << " " << j << " ";
        int start = min(i ,j);
        int end = max(i, j);
        for(int k = start; k <= end; k++ ){
            max_level = max(max_level, algo(k, 1));
        }
        cout << max_level << endl;
    }
    return 0;
}

//    This probelm's input may greater than 10,000 ... becare of it.