#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=1e9+7;
int main()
{   ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll  n,x;
   cin>>n>>x;
   vector<ll>dp(x+1,0);
   vector<ll> c(n);
   for(ll i=0;i<n;i++)
   {
    cin>>c[i];
   } 
   dp[0]=1;
   for(ll coin: c)
   {    
   for(ll i=coin;i<=x;i++)
    {   
       dp[i]+= dp[i-coin];
       if(dp[i]>=mod)
       dp[i]-=mod;
   }
}
cout<<dp[x];
}