#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    ll n; 
    cin>>n;
    vector<ll> v(n);
    for(ll i=0;i<n;i++)
    {
        cin>>v[i];
    }
    ll i=0,j=n-1;
    ll count=0;
    while(i<j)
    {
        while(i<j && v[j]!=0)
        {
            j--;
        }

        while(i<j && v[i]!=1)
        {
            i++;
        }
        if(i<j && v[j]==0 && v[i]==1)
        {
            v[j]+=v[i];
            i++;
            j--;
            count++;
        }
    }
    cout<<count<<endl;
  }  
}
