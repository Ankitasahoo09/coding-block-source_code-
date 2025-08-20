#include <iostream>
using namespace std;

int main() {
    int num, evenSum = 0, oddSum = 0, digit;
    cin >> num;

    while (num > 0) {
        digit = num % 10;  
        if (digit % 2 == 0) {
            evenSum += digit;  
        } else {
            oddSum += digit;  
        }
        num /= 10;  
    }

    cout << "Even Sum: " << evenSum << endl;
    cout << "Odd Sum: " << oddSum << endl;

    return 0;
}
