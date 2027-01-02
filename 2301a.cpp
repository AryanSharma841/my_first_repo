
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];
        int ans = 0;
        for(int i = 0; i < n; i++)
        {
            int l = 0;
            int r = i - 1;
            while(l <= r)
            {
                int sum = a[l] + a[r];
                if(sum == a[i])
                {
                    ans++;
                    break;
                }
                else if(sum < a[i])
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
