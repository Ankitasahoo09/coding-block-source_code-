#include <iostream>
using namespace std;

int main() {
    int N, num, even = 0, odd = 0;
    cin >> N;
    while (N--) {
        cin >> num;
        (num % 2 == 0) ? even++ : odd++;
    }
    cout << "Even: " << even << "\nOdd: " << odd;
    return 0;
}
