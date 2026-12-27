#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
ll n,c;
cin>>n>>c;
ll low = 0, high = n;
while(low <= high)
{
  ll mid = low + (high-low)/2;
   ll val = (n-mid)*(n-mid+1)/2 - mid;
    if(val == c)
    {
        cout << mid << endl;
        break;
    }
    else if(val > c)
        low = mid+1;
    else
        high = mid-1;
}

}