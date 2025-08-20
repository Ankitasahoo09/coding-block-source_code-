#include <iostream>
using namespace std;

void dec(int n) {
    if (n == 0) {
    return; 
 }
    else{       
    cout << n << endl;          
    dec(n - 1);     
}
} // print number 1-100 in decreasing order

int main() {
    dec(100);
    return 0;
}