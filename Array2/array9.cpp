#include <iostream>
#include <limits.h>
using namespace std;

int main() {
    int n;
    int index=0;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int min = INT_MAX;
    for (int i = 1; i < n; i++) {
        if (min > arr[i]) {
            min = arr[i];
            index = i;
        }
    }

    arr[index] = INT_MAX; int index2=0; 
    int min2 = INT_MAX;
    for (int i = 1; i < n; i++) {
        if (min2 > arr[i]) {
            min2 = arr[i];
            index2 = i;
        }
    }
    arr[index2] = INT_MAX;  int index3 = 0;
    int min3 = INT_MAX;
    for (int i = 1; i < n; i++) {
        if (min3> arr[i]) {
            min3 = arr[i];
            index3 = i;
        }
    }


    cout << min2;

    return 0;
}