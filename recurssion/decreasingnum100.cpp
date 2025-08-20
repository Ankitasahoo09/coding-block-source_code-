#include <iostream>
using namespace std;

void dec(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        cout << n<<" " ;
        dec(n - 1);
    }
}

int main()
{
    dec(100);
    return 0;
}