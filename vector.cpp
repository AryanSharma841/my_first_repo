#include<iostream>
#include<vector>
using namespace std;
int main()
{
    // vector<int> numbers(10);        //here 10 is size of vector (10,5)->this is 10 time repetation of 5
    // fill(numbers.begin(),numbers.end(),5);
    // for(int i=0;i<10;i++)
    // {
    //     cout<<numbers[i]<<endl;
    // }
    vector<int> numbers ={1,2,3,67,87,34,06};
    vector<int> numbers2(numbers.begin(),numbers.end());
    for(int i=0;i<numbers2.size();i++)
    cout<<numbers[i]<<endl;

}