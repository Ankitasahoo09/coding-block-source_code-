#include <iostream>
using namespace std;
int main()
{
    // data storing
    int n;
    cin>>n;
    int ary [n];
    for (int i=0; i<n;i++)
    {
        cin>>ary[i];
    } // data processing to find results
    for (int i=0;i<n;i++){
        if (ary[i] % 2 ==0){
            cout<<0<<" ";// even element
        }else{
            cout<<1<<" ";// odd element
        }
    }
}