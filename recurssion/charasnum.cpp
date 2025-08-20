#include<bits/stdc++.h>
using namespace std;
int main(){
  string str="geekforcoding";
  vector<int>v(26,0);
 for(auto i: str){                //for(int i=0;i<str.size();i++);
  v[i-'a']++;                     //v[str[i]-a]=v[str[i]-a]+1;
 } 
for(int i=0;i<v.size();i++){
    if(v[i]>0){
        char ch='a'+i;
        cout<< ch<<" "<<v[i]<<endl;
    }
}
}