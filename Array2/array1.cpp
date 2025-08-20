#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    // sum of natural number
    //method 1
//     int a;
// cout<<"Enter the Length:";
// cin>>a;
// int arr[a+1];
// for(int i=0; i<=a; i++){

//     arr[i]=i;
// } 
// int sum=0;
// for(int i =0; i<=a; i++){

// sum= sum+i;
// }
// cout<<sum<<" ";
// return 0;
// method 4
int arr [n+1];
for (int i=0; i<=n;i++){
arr[i]=i;
}
int sum=0;
for(int i=0;i<=n;i++){
    sum=sum+arr[i];
}
cout<<sum<<" ";

}