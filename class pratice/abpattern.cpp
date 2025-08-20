#include <iostream>
using namespace std;
int main()
{
    for (int i = 1; i <= 5; i++) {
        char harsh = 'A';
        for (int j = 1; j <= i; j++) {
            cout << harsh<<" ";
            harsh++;
        }
        cout << endl;
    }
}