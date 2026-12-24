#include<iostream>
#include<string>
using namespace std;
int main()
{
string str;
cout<<"enter your name"<<endl;
//cin>>str;       //it take input till widespace only
//cout<<str;
//for taking complete input use getline function
getline(cin,str);
//cout<<str<<endl;;
//cout<<str[6]<<endl;     //no bound checking
//cout<<str.at(8)<<endl;     //bound checking
for(char c: str)
cout<<c;
cout<<endl<<str.length()<<endl;     //str.size() also work

}