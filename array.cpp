#include<iostream>
using namespace std;
int main()
{
int a[5];
cout<<"enter your roll no"<<endl;
for(int i=0;i<5;i++){
    cin>>a[i];
}
for(int i=0;i<5;i++)
cout<<a[i]<<endl;


for(int i=0;i<5;i++)
cout<<&a[i]<<endl;


cout<<a[6];
}