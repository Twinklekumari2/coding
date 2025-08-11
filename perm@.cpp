#include<iostream>
#include<vector>
#include<unordered_map>
#include<set>
using namespace std;

void solve(vector<int>& nums, int i,set<vector<int>>& st){
        if(i >= nums.size()){
            
            st.insert(nums);
            return;
        }
        for(int j = i; j < nums.size(); j++){
            swap(nums[i],nums[j]);
            solve(nums,i+1,st);
            //backtracking
            swap(nums[i],nums[j]);
        }    
}

vector<vector<int>> permuteUnique(vector<int>& nums) {
        // Implement backtracking logic to find unique permutations
        // unordered_map<vector<int> , int> mp;
        set<vector<int>> st;
        solve(nums,0, st);

        vector<vector<int>> ans;
        for(vector<int> val: st){
            ans.push_back(val);
        }
        return ans;
    }

int main(){

   

    return 0;
}