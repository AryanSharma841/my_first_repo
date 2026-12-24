#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<vector<int>>  v;
    v.push_back({1,9});
    v.push_back({11}); 
    v.push_back({43,-9,-0});
    for(int i=0;i<v.size();i++)
    {
        for(auto it = v[i].begin();it!=v[i].end();it++)
        cout<<*it<<" ";
        cout<<endl;
    }
}