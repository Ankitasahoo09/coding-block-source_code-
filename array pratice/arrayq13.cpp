#include<iostream>
using namespace std;
int main()
{
    int i, n , c =0;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
}
int search;
cin>> search;
for (int i=0; i<n;i++){
    if (arr[i]== search){
        c++;
    }
}
cout<<c;
}