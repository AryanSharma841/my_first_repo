#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,x,y;
        cin>>n>>m;
        cin>>x>>y;
        if(x==1|| x==n||y==1|| y==m)
        {
            cout<<"ALICE"<<endl;
        }
        else
        {
        if((n*m)%2==0)
            cout<<"Alice\n";
        else
            cout<<"Bob\n";
        }
    }
}
