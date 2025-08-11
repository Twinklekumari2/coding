#include<iostream>
#include<stack>
#include<vector>
using namespace std;

void solve(stack<int>&s, vector<int>& v, vector<int>&ans){
    //right to left traverse krna hai hume
    int n = v.size();
    for(int i = 0; i < n; i++){
        int element = v[i];

        while(s.top() > element){
            s.pop();
        }

        //yahaa pe aa gya mtlb ki chota element mil gya

        ans.push_back(s.top());
        s.push(element);
    }
}

int main(){
    vector<int> v = {9,4,2,6,7,1};
    stack<int> s;
    s.push(-1);

    vector<int> ans;
    solve(s,v,ans);
    int n = ans.size();
    for(int i = 0; i < n; i++){
        cout << ans[i] << " ";
    }

    return 0;
}