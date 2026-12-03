#include <bits/stdc++.h>
using namespace std;
int map_x, map_y;
vector<pair<int, int>> lost_spot;
struct robot_state {
    pair<int, int> pos;
    char dir;
    bool lost;
};

void turn_L(robot_state &cur_robot){
    if (cur_robot.dir == 'N') cur_robot.dir = 'W';
    else if (cur_robot.dir == 'W') cur_robot.dir = 'S';
    else if (cur_robot.dir == 'S') cur_robot.dir = 'E';
    else if (cur_robot.dir == 'E') cur_robot.dir = 'N';
}

void turn_R(robot_state &cur_robot){
    if (cur_robot.dir == 'N') cur_robot.dir = 'E';
    else if (cur_robot.dir == 'E') cur_robot.dir = 'S';
    else if (cur_robot.dir == 'S') cur_robot.dir = 'W';
    else if (cur_robot.dir == 'W') cur_robot.dir = 'N';
}

void forward(robot_state &cur_robot){
    vector<pair<int, int>> dir_seq = {{0,1},{1,0},{0,-1},{-1,0}};
    int dir_no;
    if (cur_robot.dir == 'N') dir_no = 0;
    else if (cur_robot.dir == 'E') dir_no = 1;
    else if (cur_robot.dir == 'S') dir_no = 2;
    else if (cur_robot.dir == 'W') dir_no = 3;
    // calculate new pos
    robot_state next = cur_robot;
    next.pos.first = cur_robot.pos.first + dir_seq[dir_no].first;
    next.pos.second =  cur_robot.pos.second + dir_seq[dir_no].second;

    if( next.pos.first > map_x || next.pos.first < 0){
        next.lost = true;
    }
    if( next.pos.second > map_y || next.pos.second < 0){
        next.lost = true;
    }
    // if lost before and new pos is out of map, then skip the instruction.
    if(find(lost_spot.begin(), lost_spot.end(), cur_robot.pos) != lost_spot.end()){
        if (next.lost == true) return;
    }
    // if next pos is out of map, the LOST and record as a LOST report.
    if( next.lost == true){
        cur_robot.lost = true;
        lost_spot.push_back(cur_robot.pos);
        return;
    }
    // otherwise, update pos
    cur_robot = next;
    return;
}

int main(){

    cin >> map_x >> map_y;
    robot_state cur_robot;
    while(cin >> cur_robot.pos.first >> cur_robot.pos.second){
        string instruct;
        cur_robot.lost = false;
        cin >> cur_robot.dir;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, instruct);
        for(char i : instruct){
            switch (i){
                case 'L':
                    turn_L(cur_robot);
                    break;
                case 'R':
                    turn_R(cur_robot);
                    break;
                case 'F':
                    forward(cur_robot);
                    break;
                default:
                    return 1;
            }
            if(cur_robot.lost){
                break;
            }
        }
        cout << cur_robot.pos.first << " " << cur_robot.pos.second << " " << cur_robot.dir;
        if(cur_robot.lost){
            cout << " LOST";
        }
        cout << endl;
    }
    return 0;
}


// `define` is a preprocessor macro, replaces tokens in your source code before compilation.

// The scent is left at the last grid position the robot occupied before disappearing over the edge. An instruction to move “off” the world from a grid point from which a robot has been previously lost is simply ignored by the current robot.
// 只要是在之前有掉過的點，就不會再LOST，而不是不會再掉入同個LOST地方。