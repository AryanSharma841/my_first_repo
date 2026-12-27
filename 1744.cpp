#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        char c;
        cin >> n >> c;

        string s;
        cin >> s;

        string temp = s + s;

        int nextG = -1;
        int ans = 0;

        for(int i = 2*n-1; i >= 0; i--)
        {
            if(temp[i] == 'g')
                nextG = i;

            if(i < n && s[i] == c)
            {
                ans = max(ans, nextG-i);
            }
        }

        cout << ans << endl;
    }
}