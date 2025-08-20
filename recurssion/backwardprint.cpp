#include <iostream>
using namespace std;

void digits(int n)
{
    if (n == 0)
        return;
        cout << n % 10 << " ";
    digits(n / 10);
}

int main()
{
    int n = 546;
    digits(n);
    return 0;
}