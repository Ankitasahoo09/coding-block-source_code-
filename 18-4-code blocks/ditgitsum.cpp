#include <iostream>
using namespace std;
int main()
{
    int x = 0;
    int n = 436;
    int sum = 0;
    while (n > 0)
    {
        x++;
        sum = sum + n % 10;
        n = n / 10;
    }
    cout << "sum of number is"<<sum << endl;
}