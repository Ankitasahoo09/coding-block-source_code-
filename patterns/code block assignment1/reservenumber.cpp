#include <iostream>

using namespace std;

int main()
{
    int num;
    int reversedNum = 0;
    cout << "Enter a number: ";
    cin >> num;
    while (num > 0)
    {
        int lastDigit = num % 10;
        reversedNum = reversedNum * 10 + lastDigit;
        num = num / 10;
    }

    cout << "Reversed number: " << reversedNum << endl;

    return 0;
}