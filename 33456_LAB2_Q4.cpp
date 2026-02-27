#include <iostream>
#include <cstring>
using namespace std;

class user {
private:
    int age;
    string name;
    char* profileb;   
    int* sid;    

public:
	user(string n,int a,const char* bio, int s){
        name=n;
        age=a;

        profileb=new char[strlen(bio)+1];
        strcpy(profileb,bio);

        sid=new int;
        *sid=s;
    }
    user(const user& u){
        name=u.name;
        age=u.age;

        profileb=new char[strlen(u.profileb)+1];
        strcpy(profileb,u.profileb);


        sid=u.sid;
    }
    void setbio(const char* bio){
        delete[] profileb;
        profileb=new char[strlen(bio) + 1];
        strcpy(profileb,bio);
    }

    void setid(int s){
        *sid = s;
    }

    void display() const{
        cout<<"Name: "<<name<<", Age: "<<age<<", Bio: "<<profileb<< ", id: "<<*sid<<endl;
    }
    ~user() {
        delete[] profileb;
    }
};

int main() {
    user u1("Ali",22,"Computer Science Student", 101);
    user u2=u1;  
    u1.display();
    u2.display();

    u1.setbio("AI Enthusiast");
    u1.setid(999);

    u1.display();
    u2.display();

    return 0;
}
