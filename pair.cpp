#include<iostream>
#include<utility>       //for using pair
using namespace std;

int main()
{
    pair<int,float> p(23,86.79);
    // cout<<p.first<<" "<<p.second<<endl;
    pair<int,float> q;
    q={12,23.43};
    pair<int,float> p2;
    p2=make_pair(12,90.54);       //make_pair for intialise the value of pair
    // cout<<p2.second<<endl;
    // auto p3=make_pair("chiku",'c');         //another way of define pair and auto for automatic datatype detectation
    // cout<<p3.first<<" "<<p3.second<<endl;
    // pair<int,float>p4(p);       //p4 and p have same value now
    // pair<bool,string> p6;
    // p6.first=true;      //direct assignment
    // p6.second="false";
    // cout<<p6.first<<" "<<p6.second<<endl;
    p.swap(p2);     //for swap the pairs
    cout<<p.first<<" "<<p.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;
    cout<<(p==p2)<<endl;            //compre operator data type must be same

}