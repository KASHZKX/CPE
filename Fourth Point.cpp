#include <bits/stdc++.h>
using namespace std;
void parallelogram(double x_a, double y_a, double x_b, double y_b, double x_c, double y_c){
    cout << fixed << setprecision(3) << x_b + x_c - x_a << " " << y_b + y_c - y_a << endl;
}

int main(){
    double x1,y1,x2,y2,x3,y3,x4,y4;
    while(cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4){
        if(fabs(x1 - x2) < 1e-6 && fabs(y1 - y2) < 1e-6) parallelogram(x1,y1,x3,y3,x4,y4);
        else if(fabs(x1 - x3) < 1e-6 && fabs(y1 - y3) < 1e-6) parallelogram(x1,y1,x2,y2,x4,y4);
        else if(fabs(x1 - x4) < 1e-6 && fabs(y1 - y4) < 1e-6) parallelogram(x1,y1,x2,y2,x3,y3);
        else if(fabs(x2 - x3) < 1e-6 && fabs(y2 - y3) < 1e-6) parallelogram(x2,y2,x1,y1,x4,y4);
        else if(fabs(x2 - x4) < 1e-6 && fabs(y2 - y4) < 1e-6) parallelogram(x2,y2,x1,y1,x3,y3);
        else if(fabs(x3 - x4) < 1e-6 && fabs(y3 - y4) < 1e-6) parallelogram(x3,y3,x1,y1,x2,y2);
    }
    return 0;
}

// AD = AB + AC ==> d - a = (b - a) + (c - a) ==> d = b + c - a
