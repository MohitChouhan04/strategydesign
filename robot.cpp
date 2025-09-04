#include <iostream>
using namespace std;
class walkableRobot{
    public:
    virtual void walk() = 0;
    virtual ~walkableRobot() {}
};

class NormalWalk : public walkableRobot{
    public:
    void walk()  override{
        cout<<"walking normally..."<<endl;
    }
};
class Nowalk : public walkableRobot{
    public:
    void walk() override{
        cout<<"Cannot walk"<<endl;
    }
};

class TalkableRobot {
    public:
    virtual void talk() =0;
    virtual ~TalkableRobot() {};

};

class Normaltalk : public TalkableRobot{
    public:
    void talk() override{
        cout<<"talking normally..."<<endl;

    }

};
class Notalk : public TalkableRobot{
    public:
    void talk() override{
        cout<<"No talk"<<endl;
    }
};

class flyablerobot {
    public:
    virtual void fly() =0;
    virtual ~flyablerobot() {};
};

class Normalfly : public flyablerobot{
    public:
    void fly(){
        cout<<"flying normally..."<<endl;
    }
};
class Nofly : public flyablerobot{
    public:
    void fly() override {
        cout<<"cannot fly.."<<endl;
    }
};
class robot{
    private:
    walkableRobot* walkbehavior;
    TalkableRobot* talkbehavior;
    flyablerobot* flybehavior;

    public:
    robot(walkableRobot* w , TalkableRobot* t,flyablerobot* f){
        this->walkbehavior = w;
        this->talkbehavior = t;
        this->flybehavior  = f;
    }
    void walk() {
        walkbehavior->walk();
    }
    void talk(){
        talkbehavior->talk();

    }
    void fly(){
        flybehavior->fly();
    }

    virtual void projection() = 0;


};
class companionRobot : public robot{
    public:
    companionRobot(walkableRobot* w , TalkableRobot* t , flyablerobot* f):robot(w,t,f){}
    void projection() override {
        cout<<"displaying friendly companion features...."<<endl;

    }
};
class workerRobot : public robot{
    public:
    workerRobot(walkableRobot* w , TalkableRobot* t , flyablerobot* f):robot(w,t,f){}
    void projection() override{
        cout<<"displaying worker efficiency stats..."<<endl;
    }
};
int main(){
    robot *robot1 = new companionRobot(new NormalWalk() , new Normaltalk() , new Nofly());
    robot1->walk();
    robot1->talk();
    robot1->fly();
    robot1->projection();

    cout<<"--------------------------" <<endl;

    robot *robot2 = new workerRobot(new Nowalk() , new Notalk(),new Normalfly());
    robot2->walk();
    robot2->talk();
    robot2->fly();
    robot2->projection();

}