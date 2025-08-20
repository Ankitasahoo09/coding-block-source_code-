#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, original, digit;
    cin >> num;
    original = num;

    while (num > 0) {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    if (original == reversed)
        cout << "Yes";
    else
        cout << "No";

    return 0;
}
