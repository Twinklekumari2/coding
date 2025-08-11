#include<iostream>
#include<vector>
using namespace std;

vector<int> mergeTwoArray(vector<int>&v1, vector<int>&v2){
    int i = 0;
    int j = 0;
    int n = v1.size();
    int m = v2.size();
    //new array in which we have to insert
    vector<int> result;
    while(i < n && j < m){
        if(v1[i] < v2[j]){
           result.push_back(v1[i]);
           i++;
        }
        else{
            result.push_back(v2[j]);
            j++;
        }
    }
    //copying remaining element
    while(i < n){
        result.push_back(v1[i]);
        i++;
    }
    while(j < m){
        result.push_back(v2[j]);
        j++;
    }

    return result;
}

void printArray(vector<int>&v){
    int n = v.size();
    for(int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
}

int main(){
    vector<int> v1 = {2,3,4,5};
    vector<int> v2 = {3,4,7,9};
    
    vector<int> ans = mergeTwoArray(v1,v2);
    printArray(ans);
    return 0;

}