#include<bits/stdc++.h>
#define ll long long
using namespace std;
   //here my logic is correct but i got tle so we find firstly all prime number till 1e5 then 
   //check here it is avaible or not by binary search fir ho jayega question
    bool isPrime(ll n)
{
    if (n < 2)
        return false;

    for (ll i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

signed main()
{
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
 
    for(ll i=0;i<n;i++)
    {
        ll n = sqrt(a[i]);
        if(n*n==a[i])
        {if(isPrime(n))
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;}
        else
        cout<<"NO"<<endl;
    }


    }
