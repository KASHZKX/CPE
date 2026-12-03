#include <bits/stdc++.h>
using namespace std;

//                     List                                                  //
// Implemented as a doubly linked list and maintains both front and back     //
//  non-contiguous memory, allowing fast insertion and deletion              //
//                                                                           //

// push_front、pop_front、push_back、pop_back
// insert、erase
// emplace_front、emplace_back
// splice (拼接)

int main(){
    // Construct
    list<int>first;
    list<int>second(first);
    list<int>third (second.begin(),second.end());
    list<int>fourth(5,0);
    list<int>li = {1,2,3,4,5};
    list<pair<string, int>> pair_li = {make_pair("init", 1)};

    list<pair<string, int>>::iterator it;

    // Access
    cout << "Front: " << li.front() << " ,Back: " << li.back() << endl;

    li.push_front(6);
    cout << "After push_front, front: " << li.front() << endl;
    li.pop_front();
    cout << "After pop_front, front: " << li.front() << endl;

    li.push_back(6);
    cout << "After push_back, back: " << li.back() << endl;
    li.pop_back();
    cout << "After pop_back, back: " << li.back() << endl;

    it = pair_li.end();
    it = pair_li.insert( it, make_pair("Hello", 2));
    cout << "After insert at th end, back: " << pair_li.back().first << " " << pair_li.back().second << endl;
    //                      description                                 //
    //                                                                  //
    // 1. 每次用完iterator，記得重新取得iterator，否則會發生怪事        //
    // 2. emplace_back   用在尚未有物件，給參數讓vector呼叫             //
    //==================================================================//
    pair_li.erase(it);
    cout << "After erase at th end, back: "  << pair_li.back().first << " " << pair_li.back().second << endl;

    li.splice(next(fourth.begin(),2), fourth, next(li.begin(),2), li.end());
    cout << "After splice next(li.begin(),2) ~ li.end() to foruth[2], li: ";
    for(auto iter: li){
        cout << iter << " ";
    }
    cout << ", fourth: ";
    for(auto iter: fourth){
        cout << iter << " ";
    }
    //                      description                                 //
    //                                                                  //
    // 1. list 不能隨機存取，沒有list[] 或 it + 2，只能用next(it,2)     //
    //==================================================================//
}
