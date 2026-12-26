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
        ll sum=0;
        int x;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            sum+=x;
        }
        ll p=sqrtl(sum);
        if(p*p==sum) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}