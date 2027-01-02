#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       string s;
       cin>>s;
        reverse(s.begin(),s.end());
       int n=s.size();
       long long ans=1;
       if(s[0]=='L')
       {
        cout<<"-1"<<endl;
       }
       else
       {    
            int i=0;
            while(i<n)
            {
              if(s[i]=='S')
              {
                ans=ans*2+1;
              } 
              else
              ans=ans+1; 
              i++;
            }
        cout<<ans<<endl;
       }
       
    }
}