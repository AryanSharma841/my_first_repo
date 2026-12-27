#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string a,b;
        cin>>a;
        cin>>b;
        int sec=0;
        int la=a.size();
        int lb=b.size();
        int i=0;
        while(i < la && i < lb && a[i]==b[i])
        {
            sec=sec+1;
            i++;
        }
        if(a[0]==b[0])
        {
            sec=sec+1;
        }
        sec= sec+ (la-i)+(lb-i);
        cout<<sec<<endl;
    }
}
