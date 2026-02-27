#include <iostream>
using namespace std;

class date{
private:
    int day,month,year;

public:
    date(int d,int m,int y){
        day=d;
        month= m;
        year=y;
    }

    void displaydate() const{
        cout<<month<< "/"<<day<<"/"<<year<<endl;
    }

    friend class agecalculator;
};

class agecalculator {
public:
    int calculateAge(const date& dob, int currentyear) {
        return currentyear-dob.year;
    }
};

int main(){
    date dob(15,6,2003);
    agecalculator a;

    dob.displaydate();
    cout<<"Age:"<<a.calculateAge(dob, 2026)<<endl;

    return 0;
}
