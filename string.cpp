#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    str = {"aryan"};
   string str2 ={"sharma"};               //. = is optional
    string str3 = {str2};       //initialize like this
    string str4 (10,'a'); //repeatation of a 10 times
    //cout<<str4;
    string str5 {"aryan",3};        //print only three letter
    //cout<<str5;
    string str6 {str5,2};       //str6 take data from str5 ftom 2nd index
    //cout<<str6;
    //cout<<str+str2<<endl;
    //cout<<str+" "+str2+" chiku"<<endl;
    cout<<(str==str2);      //comparing ascii value on the basis of charaxcter
}