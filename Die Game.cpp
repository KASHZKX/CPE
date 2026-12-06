#include <bits/stdc++.h>
using namespace std;
int main(){
    int op_num;
    string op;
    while(cin >> op_num && op_num != 0){
        int top = 1, north =2, west = 3, east = 4, south = 5, bottom = 6;
        while( op_num-- ){
            cin >> op;
            if(op == "north"){
                int temp = north;
                north = top;
                top = south;
                south = bottom;
                bottom = temp;
            }
            else if(op == "south"){
                int temp = south;
                south = top;
                top = north;
                north = bottom;
                bottom = temp;
            }
            else if(op == "east"){
                int temp = east;
                east = top;
                top = west;
                west = bottom;
                bottom = temp;
            }
            else if(op == "west"){
                int temp = west;
                west = top;
                top = east;
                east = bottom;
                bottom = temp;
            }
        }
        cout << top << endl;
    }
}