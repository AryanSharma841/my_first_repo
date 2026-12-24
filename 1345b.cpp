#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll h,p, count=0;
ll n;
ll findi(ll h)
{
for(ll i=0;i<n;i++)
{
    h=(i*(3*i+1))/2;
    if(h>n){
        p=--i;
        return p;
    }
}
signed main()
{
    cin>>n;
}
}