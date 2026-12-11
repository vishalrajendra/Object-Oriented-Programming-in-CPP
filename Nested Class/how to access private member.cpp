#include <iostream>
using namespace std;

class Outer{
    private:
    class Inner{
        public:

        void display();
    };

    public:
    void createObject(){
        Inner Obj;
        Obj.display();
    }
};

void  Outer::Inner::display(){

    cout<<"Right";

}


int main () {

    Outer Obj;
    Obj.createObject();
    return 0;

    

}