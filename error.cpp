#include <iostream>
#include<stack>
using namespace std;

// class Node {
// public:
//     int data;
//     Node* next;
// };

// class Stack {
// public:
//     Stack() {
//         top = nullptr;
//     }

//     void push(int value) {
//         Node* newNode = new Node; //create a node
//         newNode->data = value; //value update
//         newNode->next = top; 
//         top =  newNode;
        
//     }

//     int pop() {
//         if (top == nullptr) {
//             cout << "Stack Underflow";
//             return -1;
//         }
//         int value = top->data;
//         cout << value << endl;
//         Node* temp = top;
//         top = top->next;
//         delete temp;
//         return value;
//     }

// private:
//     Node* top;
// };

void insert_at_bottom(stack<int>& st, int x) {
	if (st.empty()) {
		st.push(x);
        return;
	}
	
		int a = st.top();
		st.pop();
		insert_at_bottom(st, x);
		st.push(a);
	
}
void reverse(stack<int>& st) {
	// if (st.size() != 0) {
	// 	int x = st.top();
	// 	st.pop();
	// 	reverse(st);
	// 	insert_at_bottom(st, x);
    //     return;
	// }
    if(st.empty()){
        return;
    }
    int x = st.top();
    st.pop();

    reverse(st);
    //vapas aate waqt hum insert at bottom karenge
    insert_at_bottom(st,x);
}
int main() {
    stack<int> myStack;
    myStack.push(1);
    myStack.push(2);
    myStack.push(3);
    myStack.push(4);
    myStack.push(7);
    // cout << myStack.size() << endl;
    reverse(myStack);
    reverse(myStack);
    while(!myStack.empty()){
        int x = myStack.top();
        myStack.pop();
        cout << x << endl;
    }
    return 0;
}




