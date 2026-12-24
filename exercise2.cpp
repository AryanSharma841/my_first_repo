//vector problem
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int total=0;
vector <int> num ={3,6,15,17,18,21,55,100,200,300};
for(int b : num)
{
    if (b%3==0 or b%5==0)
    { 
        total=total+1;
    }
}
    cout<<"total number of divisible element by 3 and 5 ="<<total<<endl;

}