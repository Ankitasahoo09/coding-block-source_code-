#include<iostream>
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int solve(int m,int n,vector<vector<int>>&dp){
        if(m<0 || n<0){
            return 0;
        }
        if(m==0 && n==0){
            dp[m][n]=1;
            return dp[m][n];
        }
        if(dp[m][n]>0){
            return dp[m][n];
        }

        dp[m][n]= solve(m-1,n,dp)+solve(m,n-1,dp);
        return dp[m][n];

    }

    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,dp);
        
        
    }
    // for(int i=0;i<n;i++)
    // {
    //     dp[m][i]=1;
    // }
    // for(int j=0;j<m;j++){
    //     dp[j][n]=1;
    //     for(int i=1;i<n;i++){
    //         for(int j=1;j<n;j++)
    //         {
    //             dp[i][j]=dp[i-1][j]+dp[i][j-1];
    //         }
    //         return dp[m-1][n-1];
    //     }
    // }
};