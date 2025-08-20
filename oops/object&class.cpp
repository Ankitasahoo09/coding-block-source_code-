#include <bits/stdc++.h>
using namespace std;
class student
{
private:
    string name;
    int roll_no;
    int age;
    string address;
    int batch;

public:
    void setdata(string name, int roll_no, int age){
        this->name=name;
        this->roll_no=roll_no;
        this->age=age;
    }
    void getdata()
    {

        cout<<this->name<<" "<<this->roll_no<<" "<<this->age<<endl;
    }
    void namesize(){
        cout<<sizeof(this->name)<<endl;
    }
};
int main()
{
    student isha;
    isha.setdata("isha",1,20);
    isha.getdata();

    isha.namesize();

    
    

    return 0;
}