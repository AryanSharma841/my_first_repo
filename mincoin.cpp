#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n,x;
  cin>>n>>x;
vector<int> v(n);
vector<int> dp(x+1,1e9);
dp[0]=0;
for(int i=0;i<n;i++)
{
    cin>>v[i];
}
for( int i=1;i<=x;i++)
{
    for(int coin : v)
    {
        if(coin<=i)
        {
            dp[i]=min(dp[i],dp[i-coin]+1);
        }
    }
}
if(dp[x]==1e9)
cout<<"-1";
else
cout<<dp[x];
}