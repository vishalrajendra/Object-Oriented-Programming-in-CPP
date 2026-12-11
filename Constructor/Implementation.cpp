#include <iostream>
using namespace std;

class ex{
    int a,b;
    public:

    ex();
    void display();
};

ex::ex(){
    cin>>a>>b;
}

void ex::display(){

    cout<<a<<" "<<b;
}

int main () {
    ex E1;

    E1.display();
    
return 0;
}