#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       ll x,y,z;
       cin>>x>>y>>z;
     if((x & y) == (x & y & z) &&(y & z) == (x & y & z) && (x & z) == (x & y & z))
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
    }
}