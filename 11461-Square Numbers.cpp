#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b;
    while(cin >> a >> b && !(a == 0 && b == 0)){
        cout << int(sqrt(b)) - int(ceil(sqrt(a))) + 1 << endl;
    }
    return 0;
}
