#include <iostream>
using namespace std;
int main()
{
    // array declaration
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    // output // odd even increase decreas ke liye
    cout << "printing squares" << endl;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            cout << arr[i] * 2 << " ";
        }

        else
        {
            cout << arr[i] << " ";
        }
    }
}