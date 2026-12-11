#include <iostream>
using namespace std;
class ope{
    int a,b;
    public:

    void sum(int ,int);
    void sum(double ,double);
    void display();
};


void ope::sum(double x,double y){
    a=x;
    b=y;
}
void ope::sum(int x,int y){
    a=x;
    b=y;
}

void ope::display(){
    cout<<a+b<<endl;
}

int main () {

    ope obj;
    obj.sum(2.5,4.5);
    obj.display();
    
return 0;
}