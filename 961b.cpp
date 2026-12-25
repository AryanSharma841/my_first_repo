#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    int n, k;
    cin >> n >> k;
    vector<ll> a(n), t(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];
    ll base = 0;
    for(int i = 0; i < n; i++)
    {
        cin >> t[i];
        if(t[i] == 1)
        {
            base += a[i];
            a[i] = 0;
        }
    }
    ll sum = 0, maxi = 0;
    for(int i = 0; i < n; i++)
    {
        sum += a[i];
        if(i >= k)
            sum -= a[i-k];
        if(i >= k-1)
            maxi = max(maxi, sum);
    }
    cout << base + maxi << endl;
}