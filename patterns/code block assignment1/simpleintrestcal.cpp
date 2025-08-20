#include <iostream>
using namespace std;
int calculateSimpleInterest(int principal, int rate, int time)
{
    return (principal * rate * time) / 100;
}

int main()
{
    int principal, rate, time;
    cout << "Enter the principal amount: ";
    cin >> principal;
    cout << "Enter the rate of interest (in %): ";
    cin >> rate;
    cout << "Enter the time (in years): ";
    cin >> time;
    int simpleInterest = calculateSimpleInterest(principal, rate, time);
    cout << "The simple interest is: " << simpleInterest << endl;

    return 0;
}