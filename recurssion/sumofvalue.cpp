#include <iostream>
using namespace std;

int sumof(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumof(n / 10);
}

int main() {
    int n = 546;
    cout << sumof(n);
    return 0;
}