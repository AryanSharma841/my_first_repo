#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<string> v  = {"aryan","rachit","motka","shrwan","genda"};
    int size= v.size();
    
    for(int i=0;i<size;i++)
    {
        cout<<v[i]<<endl;

    }
    v.clear();
     for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<endl;

    }

}