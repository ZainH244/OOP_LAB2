#include <iostream>
using namespace std;

class artifact {
private:
    string name,id,discoverer,origin;

public:
    artifact(string name,string id,string discoverer,string origin) {
        this->name=name;
        this->id=id;
        this->discoverer=discoverer;
        this->origin=origin;
    }

    string info()const{
        return name+", "+id + ", "+discoverer+", "+origin;
    }
};

int main() {
    artifact a[5] = {
        artifact("Sword","A1","Ali","Rome"),
        artifact("Shield","A2","Ahmed","Greece"),
        artifact("Ring","A3","Sara","Egypt"),
        artifact("Helmet","A4","Zain","China"),
        artifact("Crown","A5","Noor","Persia")
    };

    for(int i=0;i<5;i++)
        cout<<a[i].info()<<endl;

    return 0;
}
