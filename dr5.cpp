#include<iostream>
using namespace std;
int main()
{int t;
cin>>t;
while(t--)
{
long long n,k;
cin>>n>>k;
if(n%2==0)
{ if(k%2==0 and k*k<=n)
    cout<<"YES"<<endl;
  else
     cout<<"NO"<<endl;
}
else
{
 if(k%2!=0 and k*k<=n)
  cout<<"YES"<<endl;
  else
  cout<<"NO"<<endl;
}
}}
