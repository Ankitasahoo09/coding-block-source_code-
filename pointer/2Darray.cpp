#include <bits/stdc++.h>
using namespace std;
int main()
{
    // int matrix[2][3]={{1,3,0},I{-1,5.9}};
    int n, m;
    cin >> n >> m;
    int matrix[n][m];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin>>matrix[i][j];
        }
    }
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout<<matrix[i][j]*2;
        }
        cout<<endl;
    }

}