#include <iostream>
using namespace std;
// base class
class Animal
{
public:
string color="red";
    void eat()
    {
        cout << "I can eat!" << endl;
    }
    void sleep()
    {
        cout << "I can sleep!" << endl;
    }
};
// derived class
class Dog : private Animal
{
public:
    void bark()
    {
        cout << "I can bark! Woof woof!!" << endl;
    }
    void getdata(){
        cout<<this->color<<endl;
    }
};
int main()
{
    Dog tommy;
    tommy.getdata();
    return 0;
}
