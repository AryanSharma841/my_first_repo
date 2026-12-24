#include<iostream>
using namespace std;
int main()
{
    // for(int i=1;i<=1000;i++)
    // {cout<<i<<". hello world"<<endl;}
    //for nth sum of numbers
    // int i , sum=0;
    //     for (i=0;i<=15;i++)
    // {
    //     sum=sum+i;
    // }
    //     cout<<sum<<endl;

    // different form of for loop
    int i=0;   //we can initialize outside of for format or more than one initialization can be done 
    //for(i=0,int j=1;i<20,j<6;i++,j++) like this
    // for(; i<=10;i++)
    // cout<<i<<endl;
    int j;
    for(int i=1,  j=0;i<10,j<3;i++,j++) //here in exp2 last condition treated as termination i wala nhi
    cout<<i<<j<<endl;
}