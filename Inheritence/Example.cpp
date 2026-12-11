#include <iostream>
using namespace std;

class Parent{
    public:
    void getdata();
};
class child:public Parent{
    public:
    void display();
    
};

void Parent::getdata(){
    cout<<"child class is printeD"<<endl;
    
}

void child::display(){
    cout<<"parent class is printeD"<<endl;
    
}

int main () {

    Parent P;

    P.getdata();
    //P.display();

    child C;
    C.display();
    C.getdata();
    
return 0;
}