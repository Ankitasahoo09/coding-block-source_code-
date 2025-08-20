#include<bits/stdc++.h>
using namespace std;
int main(){
    map<int,int>mp;
    for (auto i;nums){
        mp[i]++;
    }
    priority_queue<pair<int,int>pq;
    for(auto i:mp){
        pq.push_back({i.second,i.first});
    }
    vector<int>ans;
    for(int i=1;i<=k;i++){

        auto x=pq.pop();
        pq.pop();
        ans.push_back(x.second);
    }
    return ans;
}