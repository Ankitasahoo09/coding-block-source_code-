#include<iostream>
using namespace std;
int main()
{
    char brr[5];
    char arr[5]={'V','i','K','a','s'};
    for(int i=0;i<5 ;i++){
    if(arr[i]<96){
        arr[i]= arr[i]+ 32;
    }
}
    cout<<arr<<" ";
   
}