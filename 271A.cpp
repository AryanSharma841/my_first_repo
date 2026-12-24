#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter number";
    cin>>n;
    n++;
    while(true)
    {
        string s=to_string(n);
        int f=1;
        int l=s.size();
        for(int i=0;i<l;i++)
        {
            for (int j=i+1;j<l;j++)
            {
            if (s[i]==s[j])
        {   f=0;
            break;
            }}}
        if(f==1)
        {
            cout<<n;
            break;
        }
        n++;
    }
}
