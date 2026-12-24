#include<bits/stdc++.h>
using namespace std;
int main()
{       //timecomplexity for t case is t(q+n);
   /* int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    cin>>a[i];
    int l,r;
    cin>>l>>r;
    int p[r-l+1];
    int sum=0;
    for(int i=l;i<=r;i++)
    {
        sum+=a[i];
        p[i-l]=sum;
    }
    for(int i=0;i<r-l+1;i++)
    {
        cout<<p[i]<<endl;
    }*/
   int n;
   cin>>n;
   int a[n];
   for(int i=0;i<n;i++)
   cin>>a[i];
   int sum=0;
   int p[n];
   for(int i=0;i<n;i++)
   {
    sum+=a[i];
    p[i]=sum;
   }
   int t;
   cin>>t;
   while(t--)
   {
    int l,r;
    cin>>l>>r;
    p[-1]=0;
    cout<<p[r]-p[l-1]<<endl;
   }

}