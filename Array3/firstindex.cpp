#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int search;
    cin >> search;
    // first index print
    int index=-1;
    for(int i=0;i<n;i++){
        if(search==arr[i]){
            index=i;
            break;
        }
    }
    cout<<index;
}