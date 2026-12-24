#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    sort(s.begin(),s.end());
    map <char , int>mp;
    for(auto i: s)
    {
        mp[i]++;
    }
    for(auto j: mp)
    {
        cout<<j.first <<" "<<j.second<<endl;
    }
    return 0;
}