#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 == 0) {
            cout << arr[i] << " ";
        }
    }
    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 != 0) {
            cout << arr[i] << " ";
        }
    }

    cout << endl;
    return 0;
}
