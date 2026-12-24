#include<iostream>
#include<iomanip>//this header file include set precision function
#include<limits>//this for checking the limit of data type how precise it is
using namespace std;

int main()

{
    float x= 1.23456334f;
    double a = 12.3352425295890426042;
    long double aa= 11234.24245972897529452794l;
    
    cout<<"float x ="<<x<<endl;    //setprecision me ye up to 7 digit correct dega after that garbage value dega
    cout<<"double a ="<<a<<endl;
    cout<<"long double="<<aa<<endl;// setprecision is used to set the number of decimal places to be displayed
    cout<<setprecision(17)<<"new a ="<<a<<endl;  //double precise give 15 digit agfer that garbage value
    cout<<setprecision(22)<<"new aa="<<aa<<endl;  //lond double precise give 18 digit agfer that garbage value
    cout<<numeric_limits<float>::digits10<<endl;  //this will give the maximum value of float data type
    cout<<numeric_limits<double>::digits10<<endl;  //this will give the maximum value of double data type
    cout<<numeric_limits<long double>::digits10<<endl;  //this will give the maximum value of long double data type
}