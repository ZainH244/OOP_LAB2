#include <iostream>
using namespace std;

class oxygentank {
public:
    int olvl;

    oxygentank(){
        olvl=200;
    }

    void refill(){
        olvl=200;
        cout<<"Tank refilled\n";
    }

    void consume(int units){
        olvl-=units;
        if(olvl<100)
            refill();
    }
};

int main(){
    oxygentank tank;
    int x;

    while(true){
        cout<<"Consume oxygen: ";
        cin>>x;
        if(x==-1){
		 break;
}
		if(x>tank.olvl){
			cout<<"Please enter valid level"<<endl;
			continue;
		}
        tank.consume(x);
        cout<<"Oxygen level: "<<tank.olvl<<endl;
    }
    return 0;
}
