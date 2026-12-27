#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<ll> v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        for(int i=0;i<n-1;i++)
        {
            if(v[i]>v[i+1])
            {
                ll temp=v[i];
                v[i]=v[i+1];
                v[i+1]=v[i+1]+temp;
            }
        }
        cout<<v[n-1]<<endl;
    }
}