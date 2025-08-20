#include<iostream>
using namespace std;
int missingNumber(vector<int>& nums){
        //int n=nums.size();
        // sort (nums.begins{},nums,end());
        int n=nums.size();
        int allsum=n*(n+1)/2;
        int sum=0;
        for(int i=0;i<n;i++){
            sum=sum+nums[i];
        }
           return  sum=allsum-sum;
        };
        