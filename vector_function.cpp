#include<iostream>
#include<vector>
using namespace std;
int main()
{       //begin() and ()end
    // vector<int> v = {1,8,0,34,86};
    // vector<int>:: iterator it;                  //define iterator it is name or variable
    // for(it =v.begin();it!=v.end();it++)         //if i use begin()+1 it print from 2 nd element
    // cout<<*it<<" ";
    //for reverse begin and end
    // vector<int> v = {1,8,0,34,86};
    // vector<int>:: reverse_iterator rit;                 
    // for(rit =v.rbegin();rit!=v.rend();rit++)         
    // cout<<*rit<<" ";
    // vector<char> vowel={'a','e','i','o'};
    // cout<<vowel.size()<<endl;
    // cout<<vowel.max_size()<<endl;  
    // cout<<vowel.capacity()<<endl;
    // vowel.push_back('u');
    // cout<<vowel.size()<<endl;
    // cout<<vowel.max_size()<<endl;  
    // cout<<vowel.capacity()<<endl;
vector <int> v={1,2,4,6,9,0,87};
vector<int> ::iterator it;
it = v.begin()+2;         // if i want insert at 3rd write begin()+2;
v.insert(it,2,80);   //(kha,kitna,kya )element insert krna hai
cout<<"after insertion vector element are: "<<endl;
for(int i=0;i<v.size();i++)
cout<<v[i]<<" ";



}