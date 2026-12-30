#include<bits/stdc++.h>
using namespace std;
#define ll long long

int findK(int n)
{
    if (n == 0)
        return 0;
    //ye function inbulit fn h joki ye btata h ki last set element kis index pr h aur usase ek km wale index hi hmara ans hoga
    int p = 31 - __builtin_clz(n);

    return (1 << p) - 1;
}
int main()
{
   int t;
   cin>>t;
   while(t--)
   {
    ll n;
    cin>>n;
    cout<<findK(n)<<endl;
   } 
}