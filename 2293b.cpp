// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     vector<int> v(40);
//     for(int i=0;i<40;i++)
//     {
//         if(i%4==1)
//         v[i]=1;
//         else if(i%4==2)
//         v[i]=i+1;
//         else if(i%4==3)
//         v[i]=0;
//         else
//         v[i]=i;
//     }
    
//     int t;
//     cin>>t;
//     while(t--)
//     {
//       int n,k;
//       cin>>n>>k;
//       int i=0;
//      while(i < 40 && v[i] <= (1LL << n)) 
//       {
//         i++;
//       }
//       if(i>=k)
//       {
//         cout<<"YES"<<endl;

//         cout<<i<<endl;

//         for(int j=0;j<i;j++)
//         {
//             cout<<v[j]<<" ";
//         }
//         cout<<endl;
//       } 
//       else 
//       cout<<"NO"<<endl;
//     }
// }

#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        ll n, k;
        cin >> n >> k;

        if(k > n + 1)
        {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        cout << n + 1 << "\n";

        cout << 1;

        for(int i = 0; i < n; i++)
        {
            cout << " " << (3LL << i);
        }

        cout << "\n";
    }
}
