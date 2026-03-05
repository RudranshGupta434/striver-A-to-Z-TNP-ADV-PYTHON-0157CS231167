#include<iostream>
#include<vector>
#include<map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>mpp;
        int i=0;
        for(auto num:nums){
            int comp = target-num;
            if(mpp.find(num)==mpp.end()){
                mpp[num]=i;
            }
                i++;
        }
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            int comp = target - nums[i];
            if(mpp.find(comp)!=mpp.end() && mpp.find(comp)->second!=i){
                ans.push_back(i);
                ans.push_back(mpp[comp]);
                // return ans;
                break;
            }
        }
        return ans;
    }

int main(){

return 0;
}
