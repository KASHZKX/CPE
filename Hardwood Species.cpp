#include <bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    string tree_name;
    cin >> testcase;
    cin.ignore();
    getline(cin, tree_name);
    while(testcase--){
        int total_num = 0;
        map<string,int>species;
        while(getline(cin, tree_name)){
            if( !tree_name.empty() && tree_name.back() == '\r'){
                    tree_name.pop_back();
            }
            if(tree_name.empty()) break;  // getline stops reading when encounter '\n' and ignores '\n' 
            species[tree_name] += 1;
            total_num += 1;
        }

        for(const auto &tree: species){
            cout << tree.first << " " << fixed << setprecision(4) <<((double)tree.second / total_num * 100) << endl;
        }

        if(testcase) cout << endl;
    }
}
