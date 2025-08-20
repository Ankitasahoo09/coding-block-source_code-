#include <iostream>
using namespace std;

float square(float x)
{
    cout << "inside square function" << endl;
    float ans = x * x;
    cout << ans << endl;
    return ans;
}
void greet()
{
    cout << "thanks for account opening" << endl;
}
int main()
{
    cout << "i am main function" << endl;
    int k = square(1.1);
    cout << k;
    k = square(1.5);
    cout << k;
    greet();
    // return 0;
}