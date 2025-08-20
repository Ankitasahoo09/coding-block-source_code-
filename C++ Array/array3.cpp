#include<iostream>
using namespace std;
int main()
{
    int arr[6];
    //input data
    for(int i=0;i<6;i++)
    {
        cin>>arr[i];
    }
   // cout<<arr[2]*2<<" ";
  // cout<<arr[0]*2+arr[5]*2<<" ";
//   cout<<arr[0]*2<<" ";
//   cout<<arr[1]*2<<" ";
//   cout<<arr[2]*2<<" ";
//   cout<<arr[3]*2<<" ";
//   cout<<arr[4]*2<<" ";
//   cout<<arr[5]*2<<" ";
cout<<"printing data...."<<endl;
for(int i=1;i<6;i++){
    cout<<arr[i]*arr[i]<<" ";
}
}