#include<iostream>
using namespace std;

int fab(int);
int main()
{   int n;
    cout<<"enter the number till you want fabonaccii series"<<endl;
    cin>>n;
    //cout<<"0"<<endl<<"1"<<endl;
    fab(n);
    

}
int fab(int n)
{   int a=0;
    int b=1;
     int c= a+b;
    for (int i=0;i<n;i++)
    {   cout<<a<<endl;
        a=b;
        b=c;
        c= a+b;
    }
}