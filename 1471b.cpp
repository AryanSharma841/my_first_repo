#include<iostream>
#include<vector>
#define int long long
using namespace std;
signed main()
{
    int t;
    cin>>t;
    while(t--)
    {
       int n,x;
       cin>>n>>x;
        int sum=0;
        vector<int> a;
        for(int i=0;i<n;i++)
        {
            int b;
            cin>>b;
            a.push_back(b);
        }
        for(int i=0;i<a.size();i++)
            {
                if(a[i]%x==0)
                {
                    for(int j=0;j<x;j++)
                    {
                       a.push_back(a[i]/x); 
                    }
                }
                else
                break;
            }
        for(int i=0;i<a.size();i++)
        {
            sum=sum+a[i];
        }
        cout<<sum<<endl;
    }
return 0;
}
