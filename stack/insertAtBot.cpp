#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &st,int value){
    if(st.empty()){
       st.push(value);
       return;
    }
    int store = st.top();
    st.pop();
    insertAtBottom(st,value);
    st.push(store);
}
void print(stack<int> st){
    int n = st.size();
    for(int i = 0; i < n; i++){
        cout << st.top() << " " ;
        st.pop();
    }
    cout << endl;
}
void reverse(stack<int>& st){
    if(st.empty()){
        return;
    }
    int value = st.top();
    st.pop();
    reverse(st);
    insertAtBottom(st,value);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    cout << st.size() << endl;
    insertAtBottom(st,7);
    print(st);
    cout << st.size() << endl;
    st.pop();
    cout << st.size() << endl;
    print(st);

    reverse(st);
    print(st);
}