#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v[3];
//method 1 to take value
    // v[0].push_back(13);
    // v[0].push_back(9);
    // v[1].push_back(-23);
    // v[2].push_back(2);
    // v[2].push_back(4);
    // v[2].push_back(6);
//using for loop
    for(int i=0;i<3;i++)
    {   int n;
        cout<<"enter the vector size";
        cin>>n;
    for(int j=0;j<n;j++)
    {   int a;
        cin>>a;
        v[i].push_back(a);
    }
    }
    for(int i=0;i<3;i++)
    {
       for(int j=0;j<v[i].size();j++) 
       cout<<v[i].at(j)<<" ";           //another way v[i][j];only for printing loop not for taking input
       cout<<endl;

    }
}