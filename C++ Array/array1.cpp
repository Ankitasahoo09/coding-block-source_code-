#include <iostream>
using namespace std;
int main()
{
    // array declaration
    int ankitadata[5];
    // data storing on each index
   
    for(int i=0;i<5;i++)
    {
        int value;
        cin>>value;
        ankitadata[i]=value;
    }
    cout<<"printing data...."<<endl<<endl;
    cout<<ankitadata[0]<<" ";
    cout<<ankitadata[1]<<" ";
    cout<<ankitadata[2]<<" ";
    cout<<ankitadata[3]<<" ";
    cout<<ankitadata[4]<<" ";

}
