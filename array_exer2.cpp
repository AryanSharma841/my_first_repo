#include<iostream>
using namespace std;
int main()
{
    int a[5];
    int b[5];
    int c[5];
    
    cout<<"first array element"<<endl;
    for(int i=0;i<5;i++)
    {
        cin>>a[i];
    }
    cout<<"second array element"<<endl;
    for(int i=0;i<5;i++)
    {
        cin>>b[i];
    }
    for(int i=0;i<5;i++)
      c[i]=a[i]+b[i];
        
    
    for(int i=0;i<5;i++)
    {
        cout<<a[i]<<endl;
    }
    for(int i=0;i<5;i++)
    {
        cout<<b[i]<<endl;

    }
    for(int i=0;i<5;i++)
    {
        cout<<c[i]<<endl;

    }
}