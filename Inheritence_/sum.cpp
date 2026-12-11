#include <iostream>
using namespace std;
class base{
    int a;
    public:
    int b;
    void get_ab();
    int get_a();
    void show();
};

class derive:public base{
    int c;
    public:
    void mul();
    void display();
};

void base::get_ab(){
    cout<<"enter values of a and b:";
    cin>>a>>b;
}
int base::get_a(){

    return a;

}
void derive::mul(){

    c=get_a()*b;

}

void derive::display(){
    cout<<"multipication:"<<c;
}


int main () {

    derive obj;
    obj.get_ab();
    obj.mul();
    obj.display();

    
return 0;
}