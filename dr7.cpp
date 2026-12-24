#include<iostream>
using namespace std;
int num(int n);
int rem=0;
int main()
{
int n;
cout<<"enter number"<<endl;
cin>>n;
cout<<num(n);


}
int num(int n)
{
    
if(n<10)
return  rem +n;
else{
rem = rem+(n%10);
return num(n/10);
}
}
