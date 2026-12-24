#include <iostream>
using namespace std;
bool isPrime(long long n)
{
    if (n < 2)
        return false;

    for (long long i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    long long d;
    cin >> d;

    for (long long p = 2; ; p++)
    {
        if (isPrime(p) && isPrime(p + d))
        {
            cout << p*(p+d)<<endl;
            break;
        }
    }
   
}