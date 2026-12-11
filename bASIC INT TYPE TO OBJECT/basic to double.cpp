#include <iostream>
using namespace std;
class Example{
    int a;
    public:
    Example(int);
    operator double();
};

Example::Example(int x){
    a=x;
}

Example::operator double(){
    return a;
}

int main () {

    Example E(50.988);
    double r;
    r=E;
    cout<<"r="<<r<<endl;

    
return 0;
}