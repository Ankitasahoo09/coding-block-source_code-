#include <bits/stdc++.h>
using namespace std;
int main()

{

    int n;
    cin >> n;
    int arr[n];
    vector<int> harsh;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            harsh.push_back(arr[i]);
        }
    }

    for (int i = 0; i < harsh.size(); i++)
    { 

        cout << harsh[i] << " ";
    }

    return 0;
}