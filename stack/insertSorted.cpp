#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

void insertSorted(stack<int>&st,int value){
    if(st.empty()){
        cout << "empty" << endl;
        st.push(value);
        return;
    }
    if(value > st.top()){
        int store = st.top();
        st.pop();
        insertSorted(st,value);
        st.push(store);
    }   
    else{
        cout << "inserted" << endl;
        st.push(value);
    }
}
void print(stack<int> st){
    int n = st.size();
    for(int i = 0; i < n; i++){
        cout << st.top() << " " ;
        st.pop();
    }
    cout << endl;
}

void sort(stack<int>&st){
    if(st.empty()){
        return;
    }
    int store = st.top();
    st.pop();
    sort(st);
    insertSorted(st,store);
}
int main(){
    stack<int> st;
    st.push(12);
    st.push(34);
    st.push(21);
    st.push(9);
    st.push(17);
    print(st);

    sort(st);

    print(st);
}