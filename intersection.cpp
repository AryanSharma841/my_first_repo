#include<bits/stdc++.h>
using namespace std;

int main()
{
    map<int,int> mp,mp1,mp2;
    vector<int> v1 ={1,2,2,3,4,4,5,6};
    vector<int> v2={1,3,3,5,5,6};
    // Creating first map
for(int i = 0; i < v1.size(); i++) {
    mp1[v1[i]]++;
}

// Creating second map
for(int i = 0; i < v2.size(); i++) {
    mp2[v2[i]]++;
}
for(auto it : mp1)
{
    int key = it.first;

    if(mp2.find(key) != mp2.end())
    {
        mp[key] = min(mp1[key], mp2[key]);
    }
}
vector<int> ans;
for(auto it : mp)
{
    for(int i = 0; i < it.second; i++)
    {
        ans.push_back(it.first);
    }
}
for(int i=0;i<ans.size();i++)
{cout<<ans[i]<<" ";}
}