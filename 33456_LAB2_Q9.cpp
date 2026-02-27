#include <iostream>
using namespace std;

class bankaccount{
private:
    string name;
    int accountn;
    double balance;

public:
    bankaccount(string n,int a,double b){
        name=n;
        accountn=a;
        balance=b;
    }

    void deposit(double amt){
        balance+=amt;
    }

    void withdraw(double amt){
        if(amt<=balance)
            balance-=amt;
    }

    void display() const{
        cout<<name<<" ,"<<accountn<<" ,Balance: "<<balance<<endl;
    }
};

int main() {
    bankaccount b("Ali", 12345, 5000);

    b.deposit(2000);
    b.withdraw(1500);
    b.display();

    return 0;
}
