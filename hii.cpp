#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int main()
{
int t;
cin>>t;
while(t--)
{
int n;
cin>>n;
vector<ll> a(n);
for(int i=0;i<n;i++)
{
    cin>>a[i];
}
sort(a.begin(),a.end());
ll originalnum = a[0]*a[n-1];
vector<ll>b;
for(int i=2;i<=sqrt(originalnum);i++)
{
    if(originalnum%i==0)
    {
        b.push_back(i);
        if(i!=(originalnum/i))
        {
            b.push_back(originalnum/i);
        }
    }
}
sort(b.begin(),b.end());
if(a==b)
{
cout<<originalnum<<endl;}
else
cout<<"-1"<<endl;


}
}

