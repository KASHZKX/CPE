#include <bits/stdc++.h>
using namespace std;

int main(){
    double s, a;
    string unit;
    const double PI = acos(-1.0);
    while( cin >> s >> a >> unit){
        if(unit == "min") a /= 60;
        if(a > 180) a = (360 - a);
        double theta = a * PI / 180;
        double R = s + 6440;
        cout << fixed << setprecision(6) << R * theta << " " << 2 * R * sin(theta / 2) << endl;
    }
}

// 1 degree = 60 minutes
// 360 degree = 2 pi radius
// arc 弧長 = R * theta (radius)
// chord 弦長 = 2 * R * sin(theta / 2);

// 要求最近距離,如果degree > 180要處裡...

// must use double instead of long long, a /= 60 may be a decimal
