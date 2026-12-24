#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
// int no(int n,vector <int> dp)
// {
//     if(n==1)
//     return 1;
//     if(n==2)
//     return 2;
//     if(n==3)
//     return 4;
//     if(n==4)
//     return 8;
//     if(n==5)
//     return 16;
//     if(n==6)
//     return 32;
//    for(int i=7;i<=n;i++)
//    {
//     dp[i]=dp[i-1]+dp[i-2]+dp[i-3]+dp[i-4]+dp[i-5]+dp[i-6];
//    }
//    return dp[n];
// }
// int main()
// {
// int n;
// cin>>n;
// vector<int> dp(n+1,0);
// cout<<no(n,dp);
// }
int main()
{
   int n;
   cin>>n;
   vector<int> dp(n+1,0);
    dp[0]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=6;j++)
        {
            if(j<=i)
            {
            dp[i]=(dp[i]+dp[i-j])%mod;
            }
        }
    }
    cout<<dp[n];
}


