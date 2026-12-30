#include <iostream>
using namespace std;

class A{
    public:
    virtual ~A()=0;

    
};
class B{
    public:
    virtual ~B()=0;

    
};

A::~A(){
    cout<<"Destructor A"<<endl;

}
B::~B(){
    cout<<"Destructor B"<<endl;

}

int main () {

    A *ptr=new B();
    delete ptr;
    return 0;
    
return 0;
}