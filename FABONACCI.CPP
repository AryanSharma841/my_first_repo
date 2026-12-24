#include<iostream>
using namespace std;
int fact(int);
int fuck;

int main()
{ int n;
    cout<<"enter the number for factorial"<<endl;
    cin>>n;
    cout<<fact(n)<<endl;
}

int fact(int n)
{
    if (n ==0 || n==1)
    return 1;
    else 
     fuck = n*fact(n-1);

    return fuck;
}