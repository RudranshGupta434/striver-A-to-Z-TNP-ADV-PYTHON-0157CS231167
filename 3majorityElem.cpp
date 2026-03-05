#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int>& nums) {
        int elem,count=0;//=nums[0]
        for(auto num:nums){//int i=1;i<nums.size();i++
            // int num=nums[i];
            if(count==0){
                elem=num;
            }
            if(num==elem) count++;
            else count--;
        }
        return elem;

    }

int main(){

return 0;
}
