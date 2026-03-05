#include<iostream>
#include<vector>
using namespace std;

void sortColors(vector<int>& nums) {
        int i=0,l=0,h=nums.size()-1;
    while(i<=h){
        if(nums[i]==0){
            swap(nums[i],nums[l]);
            l++;
            i++;
        }
        else if(nums[i]==2){
            swap(nums[i],nums[h]);
            h--;
        }
        else{
            i++;
        }
    }
    // return nums;
    // for(int i=0;i<nums.size();i++){
    //     cout<<nums.at(i)<<" ";
    // }
    }

int main(){

return 0;
}
