#include <iostream>
using namespace std;

class A{

    public:

    ~A(){
        cout<<"Destructor A is called "<<endl;
    }
};

class B: public A{
    public:
    ~B(){
        cout<<"Destructor B is called"<<endl;
    }

};

int main () {

    B obj;
    return 0;
    
}