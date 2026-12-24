#include<bits/stdc++.h>
using namespace std;
int main()
{   int maxi=0;
    map<char,int> mp;
    string s;
    cin>>s;
    for(auto i : s)
    {
        maxi=max(maxi,++mp[i]);

    }
    for(auto i: s)
    {
        if(mp[i]==maxi)
        cout<<i;
    }
}
