// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long 
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//         ll n;
//         cin>>n;
//         vector<ll> a(n);
//          vector<ll> v;
//         for(ll i=0;i<n;i++)
//         {
//             cin>>a[i];
//         }
//         if(n<=2)
//         {
//             for(int i=0;i<n;i++)
//             {
//                 cout<<a[i]<<" ";
//             }
//             cout<<endl;
//         }
//         else
//         {
//             ll i=0;
//             ll j=n-1;
       
//             while(i<j)
//             {
//                 v.push_back(a[i++]);
//                 v.push_back(a[j--]);
//             }
//             if(i==j)
//             v.push_back(a[i]);
        
//         for(ll i=0;i<n;i++)
//         {
//             cout<<v[i]<<" ";
//         }
//         cout<<endl;
//         }
//     }
// }
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//    int n;
//    cin>>n;
//    vector<int>v(n);
//    vector<int> s;
//    vector<int> d;
//    for(int i=0;i<n;i++)
//    {
//     cin>>v[i];
//    }
//    int i=0,j=n-1;
//    while(i<j)
//    {
//     if(v[i]>v[j])
//     {
//       s.push_back(v[i++]);
//       if(v[i]>v[j])
//       {
//         d.push_back(v[i++]);
//       }
//       else
//       {
//         d.push_back(v[j--]);
//       }
//     }
//     else
//     {
//        s.push_back(v[j--]);  
//        if(v[i]>v[j])
//       {
//         d.push_back(v[i++]);
//       }
//       else
//       {
//         d.push_back(v[j--]);
//       } 
//     }

//    }
//    int s1=0;
//    int s2=0;

//    for(int it:d)
//    {s1+=d[it];
//    }
//    ;
//     for(int it:s){
//    s2+=s[it];}
//     cout<<s1<<" "<<s2;
// }
#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main()
{
  ll n,s;
  cin>>n>>s;
  vector<ll> v(n);

  for(ll i=0;i<n;i++)
  {
    cin>>v[i];
  }
  vector<ll> pre(n);
  pre[0]=v[0];
  for(ll i=1;i<n;i++)
  {
    pre[i]=v[i]+pre[i-1];
  }
  ll count =0;
  for(ll i=0;i<n;i++)
  {
    for( ll j=i+1;j<n;j++)
    {
      if(pre[j]-pre[i]<=s)
      {
        count++;
      }
      else{
        break;
      }
    }
  }
  for(int i=0;i<n;i++)
  {
    if(pre[i]<=s)
    {
      count++;
    }
    else
    {
      break;
    }
  }
  cout<<count<<endl;
}
