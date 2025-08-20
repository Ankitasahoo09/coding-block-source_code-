#include<iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n=7;
    int m=3;
    int left[n]={3,9,11,14,16,18,20};
    int right[m]={8,9,13};
    int result[n+m];
    int k=0; int i=0;int j=0; // row travers keliye

    while(i<n&&j<m){
        if(left[i]<right[j]){
            result[k]=left[i];
            k++;
            i++;
        }
        else{
            result[k]=right[j];
            k++;
            j++;
        }
    }

    while(i<n){
        result[k]=left[i];
        i++;                               // if ith elements are more than jth
        k++;
    }
     while(j<m){
        result[k]=right[i];
        j++;
        k++;                     // if jth elements are more
    }
    
    for(int x=0;x<k;x++){
        cout<<result[x]<<" ";
    }
    
   

return 0;
}