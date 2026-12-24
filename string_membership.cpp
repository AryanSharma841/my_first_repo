#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str {"aryan sharma and chiku vishwakarma"};
    string :: iterator it;
    for(it = str.begin();it !=str.end();it++)
    cout<<*it;
    cout<<endl<<str.find("and");  //for finding something in string and return index of tha
    // str.find("and",13). it will search and after 12 index
}