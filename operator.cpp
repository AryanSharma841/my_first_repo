#include<iostream>
using namespace std;
int main()
{
int a=10;
int b=5;
int addition = a+b;
int substraction = a-b;
int multiply = a*b;
int divide =a/b;
int modulo= a%b;

cout<<"addition of a and b. =     "<<addition<<endl;
cout<<"substraction of a and b. =     "<<substraction<<endl;
cout<<"multiplication of two number. =        "<<multiply<<endl;
cout<<"division of two number. =      "<<divide<<endl;
cout<<"modulo of two number. =        "<<modulo<<endl;

//updation
cout<<"preincrement"<<++a<<endl;
cout<<"postincrement"<<a++<<endl;
cout<<"predecrement"<<--b<<endl;
cout<<"post decrement"<<b--<<endl;
cout<<"a= "<<a<<endl;
cout<<"b= "<<b<<endl;

int x=5;
int y=10;
cout<<"x>y"<<(x>y)<<endl;
cout<<"x<y"<<(x<y)<<endl;
cout<<"x==y"<<(x==y)<<endl;
cout<<"x<=y"<<(x<=y)<<endl;
cout<<"x>=y"<<(x>=y)<<endl;
cout<<"x!=y"<<(x!=y)<<endl;

}