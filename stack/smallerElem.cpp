#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> prevSmallestElement(vector<int> arr){
    vector<int> prev(arr.size(),-1);
    stack<int> st;
    st.push(-1);
    //prev mei for loop aage se
    for(int i = 0; i < arr.size(); i++){
        int val = arr[i];
        while(st.top() != -1 && val <= st.top()){

            st.pop();

        }
        prev[i] = st.top();
        st.push(val);
    }
    return prev;
}
vector<int> prevGreatesetElement(vector<int> arr){
    vector<int> prev(arr.size(),-1);
    stack<int> st;
    st.push(-1);
    //prev mei for loop aage se
    for(int i = 0; i < arr.size(); i++){
        int val = arr[i];
        while(st.top() != -1 && val >= st.top()){

            st.pop();

        }
        prev[i] = st.top();
        st.push(val);
    }
    return prev;
}

vector<int> nextSmallestElement(vector<int> arr){
    vector<int> next(arr.size(),-1);
    stack<int> st;
    st.push(-1);
    
    int n = arr.size();
    for(int i = n-1; i >= 0; i--){
        int val = arr[i];

        while(st.top() != -1 && val <= st.top()){
            st.pop();
        }
        next[i] = (st.top());
        st.push(val);
    }
    return next;

}

vector<int> nextGreatesetElement(vector<int> arr){
    vector<int> next(arr.size(),-1);
    stack<int> st;
    // st.push(-1);
    
    int n = arr.size();
    for(int i = n-1; i >= 0; i--){
        int val = arr[i];

        while(!st.empty() && st.top() <= val){
            st.pop();
        }
        next[i] = st.empty() ? -1 :(st.top());
        st.push(val);
    }
    return next;

}
void print(vector<int> &arr){
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {4,2,7,5,1,9};
    vector<int>prev = prevSmallestElement(arr);
    vector<int>next = nextSmallestElement(arr);
    print(arr);
    cout<< "prev smallest: " << endl;
    print(prev);
    cout<< "next smallest: " << endl;
    print(next);

    vector<int> nextBig = nextGreatesetElement(arr);
    vector<int> prevBig = prevGreatesetElement(arr);
    cout<< "prev greatest: " << endl;
    print(prevBig);
    cout<< "next greatest: " << endl;
    print(nextBig);
}