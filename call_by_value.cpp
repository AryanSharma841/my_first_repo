#include<iostream>
using namespace std;
int change_fun(int);
int main()

{
    int n=5;
    cout<<"without change the value of n "<<n<<endl;
    change_fun(n);
    cout<<"exit from function then n "<<n<<endl;
}
int change_fun(int n)
{
cout<<n;
n=15;
cout<<"after change the value of n "<<n<<endl;
}