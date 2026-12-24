#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        ll count =0;
        cin>>n;
        vector<ll> m(n);
        for(ll i=0;i<n;i++)
        {
            cin>>m[i];
        }
        vector<ll> p(n);
        for(ll i=0;i<n;i++)
        {
            p[i]=m[i];
        }
       
        sort(p.begin(),p.end());
        reverse(p.begin(),p.end());
        if(p==m)
        {
            count = -1;
        }
        else
        {
            for(ll i=n-1;i>0;i--)
            {
                while(m[i-1]>m[i])
                {
                    m[i-1]=m[i-1]/2;
                    count++;
                }
            }
        }
        cout<<count<<endl;
    }
}