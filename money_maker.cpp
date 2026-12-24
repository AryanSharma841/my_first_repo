#include<iostream>
using namespace std;
int money(int);

int main()
{
    int n ;
    cout<<"enter the numbers of days"<<endl;
    cin>>n;
    cout<<money(n);

}
int money(int m)
{
    if (m==1)
    return 1;
    else 
    return 2*money(m-1);
}