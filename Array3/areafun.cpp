#include<iostream>
using namespace std; // define area of circle 

float circle(float r){
    cout<<"Area of circle"<< endl;
    float ans=3.141*r*r;
    cout<<ans<<endl;
    return 0;
}
int main(){
    cout<<"area of circle"<<endl;
    int k= circle(1.7);
    cout<<k<<endl;
}
