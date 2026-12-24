#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> a={1,3,5,7,9,0,21};
    vector<int>b(a.size());
    b[0]=a[0];
    for(int i=1;i<a.size();i++)
    {
        b[i]=a[i]+b[i-1]; 
    }
    // for(int i=0;i<b.size();i++)
    // {
    //     cout<<b[i]<<endl;
    // }
    // for(int i=1;i<a.size();i++)
    // {
    //     a[i]=a[i]+a[i-1];
    // }
    //  for(int i=0;i<a.size();i++)
    //  {
    //      cout<<a[i]<<endl;
    //  }
    int q;
    int l;
    int r;
    cin>>q;
    while(q--)
   { // {    int sum=0;
    //     cin>>l>>r;
    //     for(int i=l-1;i<r;i++)
    //     {
    //         sum+=a[i];
    //     }
    //     cout<<sum<<endl;
    cin>>l>>r;
    cout<<b[r]-b[l-1]<<endl;

    }
}