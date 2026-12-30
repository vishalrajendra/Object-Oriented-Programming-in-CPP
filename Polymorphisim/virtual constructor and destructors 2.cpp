#include <iostream>
using namespace std;

class A{

    public:

    A(){
        cout<<"Constructor A is called "<<endl;
    }
};

class B: public A{
    public:
    ~B(){
        cout<<"Destructor B is called"<<endl;
    }

};

int main () {

    A A1 ,*ptr;

    ptr=&A1;
    delete ptr;
    return 0;
    
}