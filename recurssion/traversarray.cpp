#include<iostream>
using namespace std;

void print(int arr[], int n, int index){
    if(index==n){
        return;
    }
    
    

    cout<<arr[index]<<endl;
    print(arr,n,index+1);
    // backward recursion keliye 2line upar niche karo
    
}


int main()  
{
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    print(arr, n , 0);
    return 0;
}