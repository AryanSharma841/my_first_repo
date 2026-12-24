#include<iostream>
#include<string>
#define ll long long
using namespace std;
int main()
    {
        ll n;
        cin>>n;
        if(n%10==0)
            n=n-1;
        ll multiply=1;
        string s=to_string(n);
        int l=s.length();
        int a[l];
        for(int i=0;i<l;i++)
        {
            a[i]=s[i]-'0';
        }
        for(int i=0;i<l;i++)
        {
        
            multiply=multiply*a[i];
        }

            cout<<multiply;
    }
