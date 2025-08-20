#include <iostream>

using namespace std;

int main()
{
    int num, originalNum, remainder, result = 0;

    cout << "Enter a 3-digit number: ";
    cin >> num;

    originalNum = num;

    if (num < 100 || num > 999)
    {
        cout << "Please enter a valid 3-digit number." << endl;
        return 1; // Exit the program
    }

    while (num > 0)
    {
        remainder = num % 10;                        // Get the last digit
        result += remainder * remainder * remainder; // Add the cube of the last digit
        num /= 10;                                   // Remove the last digit
    }

    if (result == originalNum)
    {
        cout << originalNum << " is an Armstrong number." << endl;
    }
    else
    {
        cout << originalNum << " is not an Armstrong number." << endl;
    }

    return 0;
}