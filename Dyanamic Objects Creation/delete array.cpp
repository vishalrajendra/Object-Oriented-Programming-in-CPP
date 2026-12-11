#include <iostream>
using namespace std;
class Test{
    public:
    Test(){

        cout<<"Constructor is Called"<<endl;
    }
    ~Test(){

        cout<<"Donstructor is Called"<<endl;
    }
};

int main () {
    Test *ptr=new Test[3];
    delete[] ptr;
    
return 0;
}