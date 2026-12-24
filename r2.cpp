// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long
// int main()
// {
//     ll m,n;
//     cin>>n>>m;
//     map<ll,ll> mp1;
//     map<ll,ll> mp2;
//     for(ll i=0;i<n;i++)
//     {
//         ll x;
//         cin>>x;
//         mp1[x]++;
//     }
//     for(ll i=0;i<m;i++)
//     {
//         ll x;
//         cin>>x;
//         mp2[x]++;
//     }
//     ll count =0;
//     for(auto it : mp1)
// {
//     ll key = it.first;
//     ll freq1 = it.second;

//     if(mp2.find(key) != mp2.end())
//     {
//         ll freq2 = mp2[key];

//         count +=  freq1 * freq2;
//     }
// }
// cout << count;
// }
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     vector<int> v(n);
//     for( auto i: v)
//     {
//         int x;
//         cin>>x;
//         v[i]=x;
//     }
//     sort(v.begin(),v.end());
//     long long count=0;
//     int j=n-1;
//     for(int i=0;i<n;i++)
//     {
//         if(v[i]*2>=v[j])
//        {cout<<count;
//         break;}
//        else
//        {
//         j--;
//         i--;
//         count++;
//        } 
//     }
// }
// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long
// int main()
// {
//  ll n,m;
//  cin>>n>>m;
//  vector<ll>v(n);
//  for(ll i=0;i<n;i++)
//  {
//     cin>>v[i];
//  }
//  vector<ll> pre(n);
//  pre[0]=v[0];
//  for(ll i=1;i<n;i++)
//  {
//     pre[i]=v[i]+pre[i-1];
//  }
//  vector<ll>b(m);
//  for(ll i=0;i<m;i++)
//  {
//     cin>>b[i];
//  }
// for(ll i = 0; i < m; i++)
// {
//     auto it = lower_bound(pre.begin(), pre.end(), b[i]);

//     ll index = it - pre.begin();

//     ll prev = (index == 0) ? 0 : pre[index-1];

//     cout << index+1 << " " << b[i]-prev << endl;
// }
// }
// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long 
// int main()
// {
// ll n;
// cin>>n;
// vector<ll> v(n);
// for(int i=0;i<n;i++)
// {
//     cin>>v[i];
// }
// vector<ll> a=v;
// sort(a.begin(),a.end());
// string b;
// cin>>b;
// int l = 0;

//     for(int i = 0; i < n-1; i++)
//     {
//         if(b[i] == '0')
//         {
//             sort(v.begin()+l, v.begin()+i+1);
//             l = i+1;
//         }
//     }
// sort(v.begin()+l, v.end());
// if(v==a)
// cout<<"YES";
// else
// cout<<"NO";
// }




// memory limit exceed ho gya edr
// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long 
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//        ll n,x;
//        int m;
       
//        cin>>n>>x>>m;
//        vector<int> v(n+1);
//        v[x]=1;
//        vector<pair<ll,ll>>p(m);
//        for(ll i=0;i<m;i++)
//        {
//         cin>>p[i].first;
//         cin>>p[i].second;
//        }
//        for(int i = 0; i < m; i++)
// {
//     int flag = 0;

//     for(int j = p[i].first; j <= p[i].second; j++)
//     {
//         if(v[j] == 1)
//         {
//             flag = 1;
//             break;
//         }
//     }

//     if(flag == 1)
//     {
//         for(int j = p[i].first; j <= p[i].second; j++)
//         {
//             v[j] = 1;
//         }
//     }
// }
//        ll cnt = 0;

//         for(ll i = 1; i <= n; i++)
//         {
//             if(v[i] == 1)
//             {
//                 cnt++;
//             }
//         }

//         cout << cnt << endl;
//     }
// }


// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long 
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//         ll n,x;
//         int m;
//         cin>>n>>x>>m;
//         vector<int> v(n+1);
//         v[x]=1;
//         for( int i=0;i<m;i++)
//         {   ll l,r;
//             cin>>l>>r;
//             for(ll i=l;i<=r;i++)
//             {
//                 if(v[i]==1)
//                 {
//                     for(int j=l;j<=r;j++)
//                     {
//                         v[j]=1;
//                     }
//                     break;
//                 }
//             }
//         }
//         ll count =0;
//         for(int i=1;i<=n;i++)
//         {
//             if(v[i]==1)
//             count++;
//         }
//         cout<<count<<endl;
//     }
// }
