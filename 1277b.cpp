
#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
ll t;
cin>>t;
while(t--)
{
    ll n;
    cin >> n;

    vector<ll> v(n);

    for (ll i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(),v.end(),greater<>());
    ll count = 0;

    for (ll i = 0; i < n; i++)
    {
        while (v[i] % 2 == 0)
        {
            ll x = v[i];

            for (ll j = 0; j < n; j++)
            {
                if (v[j] == x)
                {
                    v[j] = v[j] / 2;
                }
            }

            count++;
        }
    }

    cout << count << endl;
}}
