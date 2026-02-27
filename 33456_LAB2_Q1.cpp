#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class rational{
private:
    int num,den;

    int gcd(int a,int b) const{
        if (b== 0){ 
		return abs(a);
	}
        return gcd(b, a % b);
    }

public:
    rational(){
    	num=0;
    	den=1;
	}
    rational(int n){
		num=n; 
		den=1;
}
    rational(int n, int d) 
	 {
	 	num=n;
	 	den=d;
        reduce();
    }

    rational(const string& s){
        int pos=s.find('/');
        num=stoi(s.substr(0,pos));
        den=stoi(s.substr(pos+1));
        reduce();
}
    rational(double x){
        den=10000;
        num=round(x*den);
        reduce();
    }
    int get_num() const{ 
	return num; 
	}
    int get_den() const{ 
	return den; 
	}
    void set_num(int n) { 
	num=n; 
	reduce(); 
	}
    void set_den(int d) { 
	den=d; 
	reduce(); 
	}

    string to_string() const {
        return std::to_string(num) + "/" + std::to_string(den);
    }

    void reduce() {
        int g=gcd(num, den);
        num/=g;
        den/=g;
        if(den<0) {
            den=-den;
            num=-num;
        }
    }

    rational operator+(const rational& r) const{
        return rational(num * r.den + r.num * den, den * r.den);
    }

    rational operator-(const rational& r) const{
        return rational(num * r.den - r.num * den, den * r.den);
    }

    rational operator*(const rational& r) const{
        return rational(num * r.num, den * r.den);
    }

    rational operator/(const rational& r) const{
        return rational(num * r.den, den * r.num);
    }

    bool operator==(const rational& r) const{
        return num == r.num && den == r.den;
    }

    bool operator!=(const rational& r) const{
        return !(*this == r);
    }
};
int main() {
    rational r1(1, 2);
    rational r2("2/4");
    rational r3(0.75);
    rational r4(3, 5);

    cout<<"r1 = "<<r1.to_string()<<endl;
    cout<<"r2 = "<<r2.to_string()<<endl;
    cout<<"r3 = "<<r3.to_string()<<endl;
    cout<<"r4 = "<<r4.to_string()<<endl;

    cout<< "r1 + r4 = "<<(r1 + r4).to_string()<<endl;
    cout<< "r1 - r4 = "<<(r1 - r4).to_string()<<endl;
    cout<< "r1 * r4 = "<<(r1 * r4).to_string()<<endl;
    cout<< "r1 / r4 = "<<(r1 / r4).to_string()<<endl;

    if(r1==r2)
        cout<<"r1 is equal to r2"<<endl;
    else
        cout<<"r1 is not equal to r2"<<endl;

    return 0;
}

