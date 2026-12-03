#include <bits/stdc++.h>
using namespace std;

//                     Double-Ended Queue                                    //
// Provides random access to elements using indices.                         //
// Can be used to implement both stacks and queues.                          //
// Supports efficient insertion and deletion at both the front and the back. //
//                                                                           //

// push_front¡Bpush_back¡Bpop_front¡Bpop_back
// insert¡Berase
// emplace_front¡Bemplace_back

int main(){
    // Construct
    deque<int> first;
    deque<int> second(first);
    deque<int> third(second.begin(), second.end());
    deque<int> fourth(5,0);
    deque<int> que = { 1, 2, 3, 4, 5};
    deque<pair<string,int>> pair_que;
    deque<pair<string, int>>::iterator it;

    // Access
    cout << "Front: " << que.front() << " ,Back: " << que.back() << endl;

    // Modify
    que.push_front(0);
    cout << "After push_front, front: " << que.front() << endl;

    que.pop_front();
    cout << "After pop_front, front: "  << que.front() << endl;

    que.push_back(6);
    cout << "After push_back, back: " << que.back() << endl;

    que.pop_back();
    cout << "After pop_back, back: "  << que.back() << endl;

    it = pair_que.end();
    it = pair_que.insert( it, make_pair("Hello", 6));
    cout << "After insert at th end, back: "  << pair_que.back().first << " " << pair_que.back().second << endl;

    pair_que.erase(it);
    cout << "After erase at th end, back: "  << pair_que.back().first << " " << pair_que.back().second << endl;

    pair_que.emplace_front("Happy", 6);
    cout << "After emplace_front, front: " << pair_que.front().first << " " <<  pair_que.front().second << endl;

    pair_que.emplace_back("Bye", 7);
    cout << "After emplace_back, back: " << pair_que.back().first << " " <<  pair_que.back().second << endl;

    it = pair_que.end();
    pair_que.emplace(it, "Yo", 8);
    cout << "After emplace at the end, back: "  << pair_que.back().first << " " <<  pair_que.back().second << endl;
}
