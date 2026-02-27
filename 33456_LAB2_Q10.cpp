#include <iostream>
using namespace std;

class footballteam{
private:
    string name;
    int goals;
    int points;

public:
    footballteam(){
        name ="Unknown";
        goals=0;
        points=0;
    }

    footballteam(string n,int g,int p){
        name=n;
        goals=g;
        points=p;
    }

    void sgoal(){
        goals++;
    }

    void apoint(int p){
        points+=p;
    }

    footballteam operator+(const footballteam& t){
        return footballteam(name,goals,points+t.points);
    }

    void display() const {
        cout<<name<< " : Goals: "<<goals<<", Points: "<<points<<endl;
    }

    friend void cgoals(const footballteam&, const footballteam&);
};

void cgoals(const footballteam& a, const footballteam& b){
    if (a.goals>b.goals){
        cout<<a.name <<" performed better\n";
}
    else if(b.goals>a.goals){
        cout<<b.name<<" performed better\n";
}
    else{
        cout<<"Both teams equal\n";
}
}

int main() {
    footballteam t1("Shaheen Color",2,3);
    footballteam t2("SSC",5,4);

    footballteam t3=t1+t2;

    t1.display();
    t2.display();
    t3.display();

    cgoals(t1,t2);

    return 0;
}
