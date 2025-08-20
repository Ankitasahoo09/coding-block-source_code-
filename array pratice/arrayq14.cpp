#include <iostream>
using namespace std;

int main() {
    int n, search, count = 0;
    
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    for(int i = 0; i < n; i++) {
        if(arr[i] == search) {
            count++;
        }
    }

    cout << "Frequency of " << search << " is: " << count << endl;

    return 0;
}
