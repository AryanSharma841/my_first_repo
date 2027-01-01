#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{
int t;
cin>>t;
while(t--)
{
    int n,k;
    ll p;
    cin>>n>>k>>p;
    vector<ll> a(n);
    ll total=0;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        total+=a[i];
    }
    sort(a.begin(),a.end());
  
    
    for(int i=0;i+k<=n;i=i+k)
    {     ll sum=0;
        for(int j=i;j<i+k ;j++)
            {
            sum += a[j];
            }
        if(sum<p)
        {
            total += p -sum;

        }
        else
       { break;  }   
    }
    cout<<total<<endl;
}
}