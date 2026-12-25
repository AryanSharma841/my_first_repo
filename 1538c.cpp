#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll countPairs(vector<ll>& a, ll x)
{
    ll i = 0, j = a.size() - 1;
    ll cnt = 0;
    while(i < j)
    {
        if(a[i] + a[j] <= x)
        {
            cnt += (j - i);
            i++;
        }
        else
        {
            j--;
        }
    }

    return cnt;
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        ll n, l, r;
        cin >> n >> l >> r;

        vector<ll> a(n);

        for(int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        ll ans = countPairs(a, r) - countPairs(a, l - 1);

        cout <<ans<<endl;
    }

    
}