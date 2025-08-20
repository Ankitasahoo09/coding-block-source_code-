#include <iostream>
using namespace std;
int main()
{
    int n;
    int index;
    cin>>n;

int arr[n];

for (int i=0; i<n; i++){
cin>>arr[i];

}
int max = arr[0];
for (int i = 1; i<n; i++){

    if(max<arr[i]){
        max=arr[i];
        index=i; // agar chota he too update nhi hoga upar ka rahega purana print hoga
    }
    
}
cout<<max<<" "<<index;

return 0;
}