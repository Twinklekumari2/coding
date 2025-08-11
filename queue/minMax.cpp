#include<iostream>
#include<vector>
#include<deque>
using namespace std;

    vector<int> minElem(vector<int>&arr,int k){
        vector<int> ans;
        deque<int> dq;
        //first k element
        for(int i = 0; i < k; i++){
            int curr = arr[i];
            //add in deque
            while(!dq.empty() && curr < arr[dq.back()]){
                  dq.pop_back();
            }
            dq.push_back(i);

        }
        //store answer
        ans.push_back(arr[dq.front()]);

        //remaining
        for(int i = k; i < arr.size(); i++){
            int curr = arr[i];

            //removal
            if(!dq.empty() && i-dq.front() >= k){
                dq.pop_front();
            }
            //addition
            while(!dq.empty() && curr < arr[dq.back()]){
                dq.pop_back();
            }
            dq.push_back(i);

            //store in ans
            ans.push_back(arr[dq.front()]);
        }
        return ans;
        
    }

    vector<int> maxElem(vector<int>&arr,int k){
        vector<int>ans;
        deque<int> dq;

        for(int i = 0; i < k; i++){
            int curr = arr[i];

            while(!dq.empty() && arr[dq.back()] < curr){
                dq.pop_back();
            }
            dq.push_back(i);
        }
        ans.push_back(arr[dq.front()]);

        for(int i = k; i < arr.size(); i++){
            int curr = arr[i];

            if(!dq.empty() && i-dq.front() >= k){
                dq.pop_front();
            }

            while(!dq.empty() && arr[dq.back()] < curr){
                dq.pop_back();
            }
            dq.push_back(i);

            ans.push_back(arr[dq.front()]);
        }

        return ans;

    }
    int sumOfMinAndMax(vector<int>& arr, int k) {


        vector<int> minW = minElem(arr,k);
        vector<int> maxW = maxElem(arr,k);

        int sum = 0;

        for(int i = 0; i < minW.size(); i++){
            sum+= minW[i] + maxW[i];
        }
        
        return sum; 
    }

    int main(){
        vector<int> arr = {4,3,5,2,1};

        cout << sumOfMinAndMax(arr,3) << endl;
    }
