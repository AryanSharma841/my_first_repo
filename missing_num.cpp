#include<iostream>
using namespace std;
int main()
{
long long n;
cin>>n;
long long sum=0;
long long a[n-1];
for(int i=0;i<n-1;i++)
{
    cin>>a[i];
    sum+=a[i];
}
cout<<((n*(n+1))/2-sum)<<endl;
}