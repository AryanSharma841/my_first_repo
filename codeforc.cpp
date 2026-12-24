#include<iostream>
#include<vector>

using namespace std;
int main()
{
long long t;
cin>>t;
while(t--)
{
long long ans=0;
long long n,j;
cin>>n;
vector<long long > arr(n);
for(int i=0;i<n;i++)
cin>>arr[i];
for(int i=0;i<n;i++)
{
long long maxi=-2e18;
int j=i;
while(j<n and( ( arr[j]>0 and arr[i]>0) or (arr[j]<0 and arr[i]<0)))
{
maxi=max(maxi,arr[j]);
j++;}
ans+=maxi;
i=j-1;
}
cout<<ans<<endl;
}
return 0;
}

