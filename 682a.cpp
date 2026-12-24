#include<iostream>
using namespace std;
signed main()
{
long long m,n;
int long long count=0;
cin>>m>>n;
long long a[5]={0,0,0,0,0};
long long b[5]={0,0,0,0,0};
for(long long i=1;i<=m;i++)
{
    a[i%5]++;
}
for(long long i=1;i<=n;i++)
{
    b[i%5]++;
}
count +=(a[0]*b[0]);
count +=(a[1]*b[4]);
count +=(a[2]*b[3]);
count +=(a[3]*b[2]);
count +=(a[4]*b[1]);
cout<<count;
}