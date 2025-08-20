#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n], result[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        result[i] = 0;
        for (int j = i+1; j < n; j++) {
            result[i] += arr[j];
        }
    }

    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}
// array 4 re alternative achi same question ra