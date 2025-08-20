#include <iostream>

using namespace std;

int main()
{
    int n;

    cout << "Enter the number of terms in the Fibonacci series: ";
    cin >> n;
    int first = 0, second = 1;

    cout << "Fibonacci Series: ";

    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            cout << first << " ";
        }
        else if (i == 1)
        {
            cout << second << " ";
        }
        else
        {
            int next = first + second; // Calculate the next term
            cout << next << " ";       // Print the next term
            first = second;            // Update first to the second term
            second = next;             // Update second to the next term
        }
    }

    cout << endl;

    return 0;
}