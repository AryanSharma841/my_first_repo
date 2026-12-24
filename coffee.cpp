#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{
    ll n,q,k;
    cin>>n>>k>>q; 
    vector<ll> temp(200002,0);
    vector<ll> bt(200002,0);
    for(int i=0;i<n;i++)
  {
    ll x,y;
    cin>>x>>y;
    temp[x]++;
    temp[y+1]--;
  } 
    ll sum=0;
    for(ll i=0;i<200002;i++)
  {
        sum+=temp[i];
        bt[i]=sum;
        if(bt[i]>=k)
        {
            bt[i]=1;
        }
        else{
            bt[i]=0;
        }
    }
        for(ll i=1;i<200002;i++)
    {
        bt[i]+=bt[i-1];
    }
    while(q--)
    {
        ll x,y;
        cin>>x>>y;
        ll ans=bt[y];
        if(x-1>=0)
        {
            ans-=bt[x-1];
        }
        cout<<ans<<endl;
    }
}