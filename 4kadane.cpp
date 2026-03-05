#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
        int sum=0,final=INT_MIN;//flag=0,nsum=0;
        for(auto num:nums){
            // if(num>0) flag=1;
            sum+=num;
            // nsum+=num;
            final=max(sum,final);
            if(sum<0) sum=0;
        }
        // if (flag==1) 
        return final;
        // return nsum;
    }

int main(){

return 0;
}
