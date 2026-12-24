// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int count=0;
//     while(1)
//     {
//         string s=to_string(n);
//         int l=s.length();
//         sort(s.begin(),s.end());
//         n=n-(s[l-1]-'0');
//         count++;
//         if(n<=0)
//         break;
//     }
//     cout<<count<<endl;
// }
// using dynamic programming 
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>dp(n+1,1e9);
    dp[0]=0;

    for(int i=1;i<=n;i++)
    {string a=to_string(i);
      for(char c: a) 
      {
        int digit= c-'0';
        if(digit!=0)
        {
            dp[i]=min(dp[i],dp[i-digit]+1);
        }
      } 

    }
    cout<<dp[n];
}