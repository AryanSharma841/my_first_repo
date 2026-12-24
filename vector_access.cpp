#include<iostream>
using namespace std;
int main()
{
vector<int> numbers ={1,6,0,9,2,54,90};
cout<<numbers[0]<<endl;         //no bound checking it provide garbage value for out of size
cout<<numbers.at(2)<<endl;      //bound checking happens
cout<<numbers.back()<<endl;      //this is for accessing last element       
cout<<numbers.front()<<endl;        //this is for first element
numbers.at(2)=94;       //change the value 
cout<<numbers.at(2);
}