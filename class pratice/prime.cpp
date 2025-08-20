#include <iostream>
using namespace std;
int main()
{
    int n ;
    cin>>n;
    int a = 0;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            cout << " is not a prime number" << endl;
            a = 1;
            break;
        }
    }
    if (a == 0)
    {
        cout << " prime number" << endl;
    }
}
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     for (int i = 2; i <= n / 2; i++)
//     {
//         if (n % i == 0)
//             cout << " is not a prime number"<<endl;

//         else
//         {
//             cout << " is a prime number"<< endl;
//         }
//         break;
//     }
// }
