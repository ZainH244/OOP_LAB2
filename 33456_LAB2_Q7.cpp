#include <iostream>
using namespace std;

class player{
private:
    string firstName,lastName;
    double monthlyc;

public:
    player(string f,string l,double m) {
        firstName=f;
        lastName=l;
        monthlyc=(m > 0) ? m : 0;
    }

    double yearlyc() const{
        return monthlyc * 12;
    }

    void ic(){
        monthlyc*=1.10;
    }
};

int main() {
    player p1("Ali","Khan",50000);
    player p2("Ahmed","Raza",40000);

    cout<<p1.yearlyc()<<endl;
    cout<<p2.yearlyc()<<endl;

    p1.ic();
    p2.ic();

    cout<<p1.yearlyc()<<endl;
    cout<<p2.yearlyc()<<endl;

    return 0;
}
