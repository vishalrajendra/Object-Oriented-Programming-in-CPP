#include <iostream>
using namespace std;

class Outer{
    private:
    class Inner{
        private:
        int x;
        public:
        Inner(){
            x=100;
        }
        int getX(){
            return x;
        }
    };

    void display(){
        Inner Obj;
        cout<<"x="<<Obj.getX()<<endl;
    }

};



int main () {
    Outer Obj;

    Obj.display();
    
return 0;
}