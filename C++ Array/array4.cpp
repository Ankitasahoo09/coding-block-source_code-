#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr [n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    // data processing or operation on array
    cout<<"printing data"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]*2 <<" ";
    }
}