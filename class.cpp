#include<iostream>
#include<string>
using namespace std;
class Account
{   public:

    //attributes
    string name;
    double balance;
    //methods
    void deposite(double amount)
    {
        balance+=amount;cout<<balance<<endl;
    }
    bool withdrawl(double amount)
    {
        balance-=amount;cout<<balance<<endl;
    }

};
int main()
{
    Account aryan_account;
    aryan_account.name="chiku";
    aryan_account.balance=5000.00;
    aryan_account.deposite(500);
}
