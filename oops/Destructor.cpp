#include <bits/stdc++.h>
using namespace std;
class Demo { 
 public: 
 string name="vikas sir";
  Demo() { 
      cout << "Constructor called\n"; 
  } 
~Demo() { 
      cout << "Destructor called\n"; 
  } 
 }; 
int main() { 
  Demo ankita;             // static memories automatically delete hota he
cout<<ankita.name<<endl;
  int a=90;
  cout<<a<<endl;
  Demo* shivam= new Demo();     //dynamic he too destroy karna padega (*)  delete likh ke 
  cout<<shivam->name<<endl;
  delete shivam;
 // Demo obj;  // Constructor called 
 }           // Destructor called automatically 
