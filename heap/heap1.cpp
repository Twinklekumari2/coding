#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main(){
    // priority_queue<int> pq;

    // pq.push(5);
    // pq.push(4);
    // pq.push(7);
    // pq.push(8);
    // pq.push(2);

    // cout << pq.size() << endl;
    // cout << pq.top() << endl; //by default :-8 (max heap)
    // pq.pop(); //max wali value delete hogi
    // cout << pq.top() << endl;

    // min is_heap

    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(5);
    pq.push(7);
    pq.push(8);
    pq.push(4);
    pq.push(3);

    cout << pq.top() << endl;
    pq.pop();
    cout << pq.top() << endl;



    return 0;
}