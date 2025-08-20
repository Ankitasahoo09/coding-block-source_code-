#include<iostream>
using namespace std;
int main()
{
    int a, b;
    cin>>a>>b;
    if (a<b)
    {
        cout<<a<<"is smallest"<<endl;
    }
    else if (b<a){
        cout<<b<<" is smallest "<< endl;
    }
    else if(a==b){
        cout<<" is equal"<< endl;
    }
}