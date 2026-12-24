#include<iostream>
using namespace std;
int main()
{
   int k,x,y,n;
   cout<<"enter the numbers using space"<<endl;
    cin>>x>>y>>n;
    for( k=n-1;k<n;k--)
    {
        if(k%x==y)
        break;
    }
    cout<<k<<" thanks";
}