#include<iostream>
using namespace std;
void area(double ,double);
void  area (int);
void area(double);

int main()
{   
    cout<<"enter the dimension of polygon"<<endl;

    int x;
    double a,l,b;
    
//square
cin>>x;
    area( x );
    cin>>l>>b;
    area(l,b);
    cin>>a;
    area(a);
}
void area(int x)
{
    cout<<"area of square :"<<x*x<<endl;
}
void area(double a)
{   cout<<"area of circle :"<<3.14*a*a<<endl;

}
void area( double a,double b)
{
    cout<<"area of rectangle :"<<a*b<<endl;
}


