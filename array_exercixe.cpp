#include<iostream>
using namespace std;
int main()
{
    int a[15] = {0};
    for(int i=0;i<15;i++)
    {
        cout<<a[i]<<endl;
    }
    a[0]=10;
    a[14]=150;
    cout<<"after change"<<endl;
     for(int i=0;i<15;i++)
    {
        cout<<a[i]<<endl;
    }
}