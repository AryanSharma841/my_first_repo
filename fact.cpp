#include<iostream>
using namespace std;
int fact(int);
int main()
{   int n, factorial;
    cout<<"enter a number greater than 1"<<endl;
    cin>>n;
    factorial=fact(n);
    cout<<"factorial of "<<n<<" is "<<factorial<<endl;
}
int fact(int n)
{   if (n==0 || n==1)
    return 1;
    else
    return n*fact(n-1);  //fact(n) = n*fact(n-1);

}
