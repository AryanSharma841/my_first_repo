#include<iostream>
using namespace std;
int main()
{ unsigned short int a=10; // unsigned int can only store positive values and take 2 bytes of memory
  signed short int b=-10; // signed int can store both positive and negative values and take 2 bytes of memory
    int c=10; // int can store both positive and negative values and take 4 bytes of memory
    long int d=100000; // long int can store both positive and negative values and take 8 bytes of memory
    long long int e = 9529532052453; // long long int can store both positive and negative values and take 8 bytes of memory

    cout<<"size of unsignedshort  "<<sizeof(short int)<<endl; 
    cout<<"size of int  "<<sizeof(int)<<endl;
    cout<<"size of long int  "<<sizeof(long int)<<endl;



}