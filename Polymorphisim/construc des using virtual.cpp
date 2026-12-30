#include <iostream>
using namespace std;

class A{

    public:

    A(){
        cout<<"Constructor A is called "<<endl;
    }
    virtual ~A(){
        cout<<"Destructor A is called "<<endl;
    }
};

class B: public A{
    public:
     ~B(){
        cout<<"Destructor B is called"<<endl;
    }
    B(){
        cout<<"Constructor B is called"<<endl;
    }

};

int main () {

    A *ptr=new B();

    //B B1;

    //ptr=&B1;
    delete ptr;
    return 0;
    
}