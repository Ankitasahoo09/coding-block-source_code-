#include <iostream>
using namespace std;

int main() {
    int num, temp, sum = 0, r;
    cin >> num;
    temp = num;

    while (temp > 0) {
        r = temp % 10;
        sum = sum + (r * r * r);
        temp = temp / 10;
    }

    if (sum == num)
        cout << "Yes";
    else
        cout << "No";

    return 0;
}
