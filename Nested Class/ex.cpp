#include <iostream>
using namespace std;

class Outer{
    public:

    class Inner{
        public:
        void show(){
            cout<<"Inside Nested Class"<<endl;
        }
    };
};

int main () {

    Outer::Inner Obj;
    Obj.show();
    return 0;

    
return 0;
}