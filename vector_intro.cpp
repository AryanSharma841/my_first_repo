#include<iostream>
#include<vector>
using namespace std;
int main()
{   int value;
    vector<int> numbers(10,5);      //(repetation,value).  5 will repeat 10 times
    //numbers.push_back(1);         for adding any elementin vector
    // for(int i=0;i<3;i++)
    // {
    //     cout<<"enter element ";
    //     cin>>value;
    //     numbers.push_back(value);
    // }
    // cout<<numbers[0];
    // cout<<"size of vector "<<numbers.size();                            //1,2,3,4,5,6,7,8....element wise
    // cout<<".  capacity of vector "<<numbers.capacity();                 //1,2,4,8,16,32,64 like this. 3 element or 4 element capacity is 4

    for(int i=0;i<numbers.size();i++)
    cout<<numbers[i]<<endl;





}