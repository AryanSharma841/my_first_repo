#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<pair<int,string>> student_detail={{1,"aryan"},{2,"neel"},{3,"shrawan"}}; //method 1 of initialising
    for(int i=0;i< student_detail.size();i++)
    cout<<student_detail[i].first<<" :"<<student_detail[i].second<<endl;
    student_detail.push_back({4,"durgesh"});        //or push_back(make_pair(5,"kritagya")) alternative way
      for(int i=0;i< student_detail.size();i++)
    cout<<student_detail[i].first<<" :"<<student_detail[i].second<<endl;
}