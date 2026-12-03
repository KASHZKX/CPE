#include<iostream>
#include<string>
#include<sstream>
#include<map>
using namespace std;

struct Node{
    map<string, Node*> sub_node;
};

void print( Node* cur_node, int level){
    for(const auto &it: cur_node->sub_node){

        for(int i = 0; i < level; i++){
            cout <<" ";
        }
        cout << it.first << endl;
        print(it.second, level+1);
    }
}

int main(){
    int nums;
    string line, part;
    while(cin >> nums){
        Node* root = new Node();
        for(int j = 0; j < nums; j++){
            cin >> line;
            stringstream ss(line);
            Node* cur = root;
            while(getline(ss, part, '\\')){
                if(cur->sub_node.find(part) == cur->sub_node.end()){
                    cur->sub_node[part] = new Node();
                }
                cur = cur->sub_node[part];
            }
        }
        print(root, 0);
        cout << endl;
    }

}

