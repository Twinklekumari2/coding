#include<iostream>
#include <algorithm>
#include<set>
using namespace std;

void printAllPerm(string& str, int i,set<string>& st){
    if(i >= str.length()){
        st.insert(str);
        return;
    }
    for(int j = i; j < str.length(); j++){
        swap(str[i],str[j]);
        printAllPerm(str,i+1,st);
        //backTracking
        swap(str[i],str[j]);
    }
}

int main(){
    string str = "abcc";
    set<string> st;
    printAllPerm(str,0,st);

    set<string>::iterator itr = st.begin();
    while(itr != st.end()){
        cout << *itr << endl;
        itr++;
    }
    return 0;
}