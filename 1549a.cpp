#include<iostream>
using namespace std;
int main()

{
    int t;
    cin>>t;
    int flag=1;
    while(t--)
    {
        int p;cin>>p;
        for(int i=3;i<=p;i++)
        {
            for(int j=2;j<i;j++)
            {
               if(p%i==p%j)
               {
                cout<<j<<" "<<i<<endl;
                flag=0;
                break;
               } 
            }
            if(flag==0)
            break;
        }
    }
}