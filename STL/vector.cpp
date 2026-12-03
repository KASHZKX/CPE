#include <bits/stdc++.h>
using namespace std;

//                     vector                                                //
// Provides random access to elements using indices.                         //
// Supports efficient insertion and deletion at the back.                    //
//                                                                           //

// push_back、pop_back
// insert、erase
// emplace_back

int main(){
    // Construct
    vector<int> first;  // size = 0; capacity = 0;
    vector<int> second(first);
    vector<int> third(second.begin(), second.end());
    vector<int> fourth(5, 0);
    vector<int> vec = { 1 ,2 ,3 ,4 , 5 };
    vector<tuple<string, int>> tuple_vec;

    vector<int>::iterator it;
    vector<tuple<string, int>>::iterator tuple_it;
    //                      description                                 //
    //                                                                  //
    // 1. capacity after pushing 0 -> 1 -> 2 -> 4 -> 8                  //
    //==================================================================//

    // Access
    cout << "Front: " << vec.front() << " ,Back: " << vec.back() << endl;

    // Modify
    vec.push_back(6);
    cout << "After push_back, back: " << vec.back() << endl;

    vec.pop_back();
    cout << "After pop_back, back: "  << vec.back() << endl;

    it = vec.end();
    it = vec.insert(it, 6);
    cout << "After insert at th end, back: "  << vec.back() << endl;

    vec.erase(it);
    cout << "After erase at th end, back: "  << vec.back() << endl;

    tuple_vec.emplace_back("Happy", 6);
    cout << "After emplace_back, back: " << get<0>(tuple_vec.back()) << " " <<  get<1>(tuple_vec.back()) << endl;

    tuple_it = tuple_vec.end();
    tuple_vec.emplace(tuple_it, "Bye", 7);
    cout << "After emplace at the end, back: "  << get<0>(tuple_vec.back()) << " " << get<1>(tuple_vec.back()) << endl;
    //                      description                                 //
    //                                                                  //
    // 1. push_back      用在已有建立物件                               //
    // 2. emplace_back   用在尚未有物件，給參數讓vector呼叫             //
    //==================================================================//
}
