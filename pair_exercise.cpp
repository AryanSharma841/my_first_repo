#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<pair<int,int>> v={ {1,2},{10,15},{5,-4}};
    int sum=0;
    for(int i=0;i<v.size();i++)
    sum=sum+v[i].second;
    cout<<sum<<endl;


}