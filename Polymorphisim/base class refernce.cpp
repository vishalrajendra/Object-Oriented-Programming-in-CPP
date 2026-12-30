#include <iostream>
using namespace std;

class A{

    public:
    virtual void display(){
        cout<<"Class A display"<<endl;
    }

    virtual ~A()=default;
};

class B :public A{
    public:

    void display()override{
        cout<<"B display"<<endl;
    }
};

int main () {

    B obj;
    A& ref=obj;
    ref.display();

    return 0;
    
return 0;
}