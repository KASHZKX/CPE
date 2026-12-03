#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b){
    while( b != 0){
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

tuple<long long, long long, long long> get_linear(pair<long long, long long> node1, pair<long long, long long> node2){
    // Ax + By + C = 0, 求垂直向量 A、B
    long long dx = -(node2.second - node1.second);   // 垂直向量 x = 方向向量 y
    long long dy = node2.first - node1.first;        // 垂直向量 y = - 方向向量 x
    long long dz;

    // Normalize
    if (dx < 0) {
        dx *= -1;
        dy *= -1;
    }
    long long devidend;
    if (dy == 0){
        devidend = gcd(dy, dx);
    }
    else{
        devidend = gcd(dx, dy);
    }
    dx /= devidend;
    dy /= devidend;

    // C = - (Ax + By)
    dz = - (dx * node1.first + dy * node1.second);
    cout << dx << "x + " << dy << "y + " << dz <<endl;
    return make_tuple(dx, dy, dz);
}

int main(){
    long long int cases = 0;
    cin >> cases;
    for(int i = 0; i < cases; i++){

        set<tuple<int, int, int>> lines;

        long long int nums = 0;
        cin >> nums;

        pair<long long, long long> pos[nums];
        for(int j = 0; j < nums; j++){
            long long temp_x, temp_y;
            cin >> temp_x >> temp_y;
            pos[j] = {temp_x, temp_y};
        }

        for(int j = 0; j < nums - 1; j++){
            for( int k = j + 1; k < nums; k++){
                lines.insert(get_linear(pos[j], pos[k]));
            }
        }
        cout << lines.size() << endl;
    }

    return 0;
}
