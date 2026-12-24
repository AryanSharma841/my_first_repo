#include<iostream>
using namespace std;
//const int MOD = 1e9 + 7;
int main()
{/*int k ,l,sum=0;
    cout<<"enter the numbers"<<endl;
    cin>>k;
    l=k*k-k+1;
    for(int i=0;i<k;i++)
    {
        sum+=l;
        l=l+2;

    }cout<<sum;*/
int k ,l;
    cout<<"enter the numbers"<<endl;
    cin>>k;
    l=k*k-k+1;
    cout<<k*(l+(k-1))<<endl;
}