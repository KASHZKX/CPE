#include <bits/stdc++.h>
using namespace std;

int main(){
    int cases, dim;
    long long item; //long long due to +-2^32 !!!
    char trash;
    cin >> cases;
    for(int i = 0; i < cases; i++){
        bool neg = false;
        vector<long long> matrix, rev_matrix;
        cin >> trash >> trash >> dim;
        for(int j = 0; j < dim * dim; j++){
            cin >> item;
            if(item < 0){
                neg = true;
            }
            matrix.push_back(item);
        }
        if(neg){     // it is not symmetrix if there is negative item in the matrix !!!
            cout << "Test #" << i+1 <<": Non-symmetric." << endl;
            continue;
        }

        rev_matrix = matrix;
        reverse(matrix.begin(), matrix.end());

        if (matrix == rev_matrix){
            cout << "Test #" << i+1 <<": Symmetric." << endl;
        }
        else{
            cout << "Test #" << i+1 <<": Non-symmetric." << endl;
        }
    }
    return 0;
}
