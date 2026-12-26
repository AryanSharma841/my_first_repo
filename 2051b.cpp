#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    ll n,a,b,c;
    cin>>n>>a>>b>>c; 
    ll sum=a+b+c;
    ll d=n/sum;
    int day=0;
    ll rem=n%sum;
    if(rem>0)
    {   rem=rem-a;
        day++;
    }if(rem>0)
    {   rem=rem-b;
        day++;
    }
    if(rem>0)
    {   rem=rem-c;
        day++;
    }
    cout<<3*d+day<<endl;
    }


}