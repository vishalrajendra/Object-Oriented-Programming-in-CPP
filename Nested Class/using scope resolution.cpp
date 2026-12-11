#include <iostream>
using namespace std;
class outer{
    public:
    class inner{
        public:
        void show();
    };
};

void  outer::inner::show(){

    cout<<"Right";

}

int main () {

    outer::inner Obj;
    Obj.show();
    return 0;

    
return 0;
}