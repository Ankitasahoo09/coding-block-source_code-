#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> pq1; // max element top pe ho jayega ye syntax se
   priority_queue<int, vector <int>,greater<int>> pq2; // min element top pe aajayega syntax se
        
                    int arr[7]={29,7,9,8,8,7,6};
                    for(int i=0;i<7;i++){
        pq1.push(arr[i]);
        pq2.push(arr[i]);
    }
    
    for(int i=0;i<3;i++){
        pq1.pop();   
    }
cout<<pq1.top() << endl;
for(int i=0;i<3;i++){
        pq2.pop();   
    }
cout<<pq2.top();
 
 }