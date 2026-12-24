#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   vector<int>v(n);
   vector<int> s;
   vector<int> d;
   for(int i=0;i<n;i++)
   {
    cin>>v[i];
   }
   int i=0,j=n-1;
   while(i<j)
   {
    if(v[i]>v[j])
    {
      s.push_back(v[i++]);
      if(v[i]>v[j])
      {
        d.push_back(v[i++]);
      }
      else
      {
        d.push_back(v[j--]);
      }
    }
    else
    {
       s.push_back(v[j--]);  
       if(v[i]>v[j])
      {
        d.push_back(v[i++]);
      }
      else
      {
        d.push_back(v[j--]);
      } 
    }

   }
   int s1=0;
   int s2=0;

   for(int it:d)
   {s1+=d[it];
   }
   ;
    for(int it:s){
   s2+=s[it];}
    cout<<s1<<" "<<s2;
}