#include <bits/stdc++.h>
using namespace std;

int GCD(int a, int b);
int main() {
    int test_case = 0;
    cin >> test_case;
    for(int i = 0; i < test_case; i++){
        int point_num = 0;
        cin >> point_num;
        pair<int,int> points[point_num];
        set<tuple<int,int,int>>line_equation;
        for(int j = 0; j < point_num; j++){
            int temp_x, temp_y;
            cin >> temp_x >> temp_y;
            points[j] = {temp_x, temp_y};
            for(int k = 0; k < j; k++){
                // dx, dy: normal vector
                int dx = points[j].second - points[k].second;
                int dy = - (points[j].first - points[k].first);
                int gcd = GCD(abs(dx), abs(dy));

                dx /= gcd;
                dy /= gcd;
                if(dx < 0 || (dx == 0 && dy < 0)){
                    dx = -dx;
                    dy = -dy;
                }

                int dc = - (dx * points[k].first + dy * points[k].second);
                cout << dx << " " << dy << " " << dc << endl;
                line_equation.insert({dx, dy, dc});
            }
        }
        cout << line_equation.size() << endl;
    }
}
int GCD(int a, int b){
    // Commutative property
    if (b == 0) return a;
    return GCD(b, a%b);
}
