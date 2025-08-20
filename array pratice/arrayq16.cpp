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

    int product = 1;

    for(int i = 0; i < n; i++) {
        product *= arr[i];
    }

    cout << "Product of all elements: " << product << endl;

    return 0;
}
