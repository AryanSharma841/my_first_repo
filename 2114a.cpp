#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;

        int a = (s[0]-'0')*10 + (s[1]-'0');
        int b = (s[2]-'0')*10 + (s[3]-'0');
        int n = stoi(s);
        if((a+b)*(a+b) == n)
        {
            cout << a << " " << b << endl;
        }
        else
        {
            int i = sqrt(n);

            if(i*i == n)
                cout << i << " " << "0" << endl;
            else
                cout << -1 << endl;
        }
    }
}