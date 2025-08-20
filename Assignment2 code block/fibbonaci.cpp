#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int a = 0, b = 1, next;

    for (int i = 0; i < N; ++i) {
        cout << a << " ";
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}
