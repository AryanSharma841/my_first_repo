#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{int t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;

        vector<ll> v(n);
        vector<ll> vis(n+2, 0);

        for(ll i=0; i<n; i++)
        {
            cin >> v[i];
        }

        int flag = 0;

        for(ll i=0; i<n; i++)
        {
            ll x = v[i];

            if(i == 0)
            {
                vis[x] = 1;
                continue;
            }

            if(x == 1)
            {
                if(vis[x+1] == 0)
                {
                    flag = 1;
                    break;
                }
            }
            else if(x == n)
            {
                if(vis[x-1] == 0)
                {
                    flag = 1;
                    break;
                }
            }
            else
            {
                if(vis[x-1] == 0 && vis[x+1] == 0)
                {
                    flag = 1;
                    break;
                }
            }

            vis[x] = 1;
        }
        if(flag == 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}

    

