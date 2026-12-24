#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
  ll t;
  cin>>t;
  while(t--)
  {
        ll n,k;
        cin>>n>>k;
        vector<ll> v(n);
        for(ll i=0;i<n;i++)
        {
        cin>>v[i];  
        }
        sort(v.begin(),v.end());
        ll i=0,j=n-1;
        ll count=0;
        while(i<j)
    {
       if(v[i]+v[j]==k)
       {
        count++;
        i++;
        j--;
       } 
       else if(v[i]+v[j]>k)
       {
        j--;
       }
       else
       {
        i++;
       }

       
    }
    cout<<count<<endl;
  }  
}
