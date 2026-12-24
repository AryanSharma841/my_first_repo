#include<iostream>
#include<algorithm>
using namespace std;

int main()
{   
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
    long long lcm=1;
    for(int i=0;i<n;i++)
    {
        lcm = (lcm / gcd(lcm, (long long)a[i])) * a[i];
    }
    sort(a.begin(),a.end());
    if(lcm==a[n-1])
        lcm=lcm*a[0];

        cout<<lcm<<endl;
    }
}