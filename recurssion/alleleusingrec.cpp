#include <iostream>
using namespace std;

void printArray(int arr[], int index, int n) {
    if (index == n)
        return;
    cout << arr[index] << " ";
    printArray(arr, index + 1, n);
}

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int n = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, 0, n);
    return 0;
}
