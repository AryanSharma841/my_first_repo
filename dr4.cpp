#include<iostream>
using namespace std;
int main()
{int fnum=0;
    int snum=1;
    int n;
    cout<<"enter the value of n"<<endl;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<fnum<<endl;
       int  tnum=fnum+snum;
       if (i==n-1)
       break;
        fnum=snum;
        snum=tnum;
      

    }
cout<<"sum of the fabbonacci number is :"<<"0,"<<fnum<<","<<snum<<endl;}

