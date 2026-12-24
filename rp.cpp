// // // #include<bits/stdc++.h>
// // // using namespace std;
// // // int main()
// // // {   
// // //     int t;
// // //     cin>>t;
// // //     while(t--)
// // //     {
// // //    int n;
// // //    cin>>n;
// // //    map<int,int> mp;
// // //    vector<int> v(n);
// // //    for(int i=0;i<n;i++)
// // //    {
// // //     cin>>v[i];
// // //    }
// // //    v[0]=-v[0];
// // //    v[n-1]=-v[n-1];
// // //    for(int i=0;i<n;i++)
// // //    { 
// // //     mp[v[i]]++;
// // //    }
// // //    if(mp[-1]==mp[1])
// // //    cout<<"Yes"<<endl;
// // //    else
// // //    cout<<"NO"<<endl;
// // //     }
// // // }

// // // gray and array


// // #include <bits/stdc++.h>
// // using namespace std;

// // #define ll long long

// // int main()
// // {
// //     int n, m, k;
// //     cin >> n >> m >> k;

// //     vector<ll> a(n + 2, 0);

// //     for(int i = 1; i <= n; i++)
// //     {
// //         cin >> a[i];
// //     }

// //     // Store m operations
// //     vector<vector<ll>> v(m, vector<ll>(3));

// //     for(int i = 0; i < m; i++)
// //     {
// //         ll l, r, d;
// //         cin >> l >> r >> d;

// //         v[i][0] = l;
// //         v[i][1] = r;
// //         v[i][2] = d;
// //     }

// //     // Store k queries
// //     vector<pair<int,int>> q(k);

// //     for(int i = 0; i < k; i++)
// //     {
// //         cin >> q[i].first >> q[i].second;
// //     }

// //     // First difference array: operation frequencies
// //     vector<ll> p(m + 2, 0);

// //     for(int i = 0; i < k; i++)
// //     {
// //         p[q[i].first]++;
// //         p[q[i].second + 1]--;
// //     }

// //     // Prefix sum of operation frequencies
// //     for(int i = 1; i <= m; i++)
// //     {
// //         p[i] += p[i - 1];
// //     }

// //     // Second difference array: array modifications
// //     vector<ll> diff(n + 2, 0);

// //     for(int i = 1; i <= m; i++)
// //     {
// //         ll l = v[i - 1][0];
// //         ll r = v[i - 1][1];
// //         ll d = v[i - 1][2] * p[i];

// //         diff[l] += d;
// //         diff[r + 1] -= d;
// //     }

// //     // Prefix sum and update original array
// //     for(int i = 1; i <= n; i++)
// //     {
// //         diff[i] += diff[i - 1];
// //         a[i] += diff[i];
// //     }

// //     // Print final array
// //     for(int i = 1; i <= n; i++)
// //     {
// //         cout << a[i] << " ";
// //     }

// //     cout << endl;

// //     return 0;
// // }
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n,m,c;
//     cin>>n>>m>>c;
//     vector<int> a(n);
//     vector<int> b(m);
//     for(int i=0;i<n;i++)
//     {
//         cin>>a[i];
//     }
//      for(int i=0;i<m;i++)
//     {
//         cin>>b[i];
//     } 
//     vector<int> pre(m,0);
//     pre[0]=b[0];
//     for(int i=1;i<m;i++)
//     {
//         pre[i]=b[i]+pre[i-1];
//     }
   
//     vector<int> f(n);
//     for(int i=0;i<m;i++)
//     {
//         f[i]=pre[i];
//     }
//     for(int i=m;i<n-m+1;i++)
//     {
//         f[i]=pre[m-1];
//     }
//     for(int i=n-m+1;i<n;i++)
//     {
//          f[i] = pre[m-1] - pre[i-(n-m+1)];

//     }
//     for(int i=0;i<n;i++)
//     {
//         a[i]=(a[i]+f[i])%c;
//     }
//     for(int i=0;i<n;i++)
//     {
//         cout<<a[i]<<" ";
//     }
// }
// // #include<bits/stdc++.h>
// // using namespace std;
// // int main()
// // {   
// //     int t;
// //     cin>>t;
// //     while(t--)
// //     {
// //    int n;
// //    cin>>n;
// //    map<int,int> mp;
// //    vector<int> v(n);
// //    for(int i=0;i<n;i++)
// //    {
// //     cin>>v[i];
// //    }
// //    v[0]=-v[0];
// //    v[n-1]=-v[n-1];
// //    for(int i=0;i<n;i++)
// //    { 
// //     mp[v[i]]++;
// //    }
// //    if(mp[-1]==mp[1])
// //    cout<<"Yes"<<endl;
// //    else
// //    cout<<"NO"<<endl;
// //     }
// // }

// // gray and array


// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long

// int main()
// {
//     int n, m, k;
//     cin >> n >> m >> k;

//     vector<ll> a(n + 2, 0);

//     for(int i = 1; i <= n; i++)
//     {
//         cin >> a[i];
//     }

//     // Store m operations
//     vector<vector<ll>> v(m, vector<ll>(3));

//     for(int i = 0; i < m; i++)
//     {
//         ll l, r, d;
//         cin >> l >> r >> d;

//         v[i][0] = l;
//         v[i][1] = r;
//         v[i][2] = d;
//     }

//     // Store k queries
//     vector<pair<int,int>> q(k);

//     for(int i = 0; i < k; i++)
//     {
//         cin >> q[i].first >> q[i].second;
//     }

//     // First difference array: operation frequencies
//     vector<ll> p(m + 2, 0);

//     for(int i = 0; i < k; i++)
//     {
//         p[q[i].first]++;
//         p[q[i].second + 1]--;
//     }

//     // Prefix sum of operation frequencies
//     for(int i = 1; i <= m; i++)
//     {
//         p[i] += p[i - 1];
//     }

//     // Second difference array: array modifications
//     vector<ll> diff(n + 2, 0);

//     for(int i = 1; i <= m; i++)
//     {
//         ll l = v[i - 1][0];
//         ll r = v[i - 1][1];
//         ll d = v[i - 1][2] * p[i];

//         diff[l] += d;
//         diff[r + 1] -= d;
//     }

//     // Prefix sum and update original array
//     for(int i = 1; i <= n; i++)
//     {
//         diff[i] += diff[i - 1];
//         a[i] += diff[i];
//     }

//     // Print final array
//     for(int i = 1; i <= n; i++)
//     {
//         cout << a[i] << " ";
//     }

//     cout << endl;

//     return 0;
// // }
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n,m,c;
//     cin>>n>>m>>c;
//     vector<int> a(n);
//     vector<int> b(m);
//     for(int i=0;i<n;i++)
//     {
//         cin>>a[i];
//     }
//      for(int i=0;i<m;i++)
//     {
//         cin>>b[i];
//     } 
//     vector<int> pre(m,0);
//     pre[0]=b[0];
//     for(int i=1;i<m;i++)
//     {
//         pre[i]=b[i]+pre[i-1];
//     }
   
//     vector<int> f(n);
//     for(int i=0;i<m;i++)
//     {
//         f[i]=pre[i];
//     }
//     for(int i=m;i<n-m+1;i++)
//     {
//         f[i]=pre[m-1];
//     }
//     for(int i=n-m+1;i<n;i++)
//     {
//          f[i] = pre[m-1] - pre[i-(n-m+1)];

//     }
//     for(int i=0;i<n;i++)
//     {
//         a[i]=(a[i]+f[i])%c;
//     }
//     for(int i=0;i<n;i++)
//     {
//         cout<<a[i]<<" ";
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// const ll mod = 1e9 + 7;
// vector<ll> dp;
// ll t, k;

// ll solve(ll n)
// {
//     if(dp[n] != -1)
//         return dp[n];

//     if(n < k)
//         return dp[n] = 1;

//     return dp[n] = (solve(n-k) + solve(n-1)) % mod;
// }

// int main()
// {
//     cin >> t >> k;

//     // Set this according to the maximum possible b.
//     dp.resize(1000005, -1);

//     while(t--)
//     {
//         ll a, b;
//         cin >> a >> b;

//         ll sum = 0;

//         for(ll i = a; i <= b; i++)
//         {
//             sum = (sum + solve(i)) % mod;
//         }

//         cout << sum << '\n';
//     }

//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// const int N = 100000;
// vector<int> m;
// vector<int> spf(N + 1);
// void sieve()
// {
//     for(int i = 1; i <= N; i++)
//         spf[i] = i;

//     for(int i = 2; i * i <= N; i++)
//     {
//         if(spf[i] == i)
//         {
//             for(int j = i * i; j <= N; j += i)
//             {
//                 if(spf[j] == j)
//                     spf[j] = i;
//             }
//         }
//     }
// }
// void primeFactor(int n)
// {
//     while(n > 1)
//     {
//         m.push_back(spf[n]);
//         n /= spf[n];
//     }
// }
// int main()
// {
//     int n;
//     cin>>n;
//     sieve();
//     primeFactor(n);
//     if(int )
   
   
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n;
//     cin >> n;

//     vector<int> prime(1000001, 1);

//     prime[0] = 0;
//     prime[1] = 0;

//     for(int i = 2; i*i < 1000001; i++)
//     {
//         if(prime[i] == 1)
//         {
//             for(int j = i*i; j <1000001; j += i)
//             {
//                 prime[j] = 0;
//             }
//         }
//     }

//     // Print binary vector
//     for(int i = 0; i < n; i++)
//     {
//         long long x;
//         cin>>x;
//        long long j=sqrt(x);
//        if(j*j==x && prime[j]==1)
//         cout<<"YES"<<endl;
//         else 
//         cout<<"NO"<<endl;
//     }
// }
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//       long long n,k;
//       cin>>n>>k;
//       long long ans=1e9;
//     for(long long i=1;i*i<n;i++) 
//     {
//     if(n%i==0)
//     {
//         if(n/i<=k) ans=min(ans,i);
//         if(i<=k) ans=min(ans ,n/i);
//     }
//     }
//     cout<<ans<<endl;
//     }
// }
#include<bits/stdc++.h>
using namespace std;
int main()
{
  long long n;
  cin>>n;
  vector<long long> v(n);
  for(long long i=0;i<n;i++)
  {
    cin>>v[i];
  }
  long long count =0;
  for(long long i=0;i<n;i++)
  {
    for(long long j=i+1;j<n;j++)
        {
            if(__gcd(v[i],v[j])==1)
            {
                    count++;
            }
        }
  }
  cout<<count;

}