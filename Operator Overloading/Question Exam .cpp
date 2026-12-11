// Design a programm to overlaoding binary operators for a user-defined clas i.e complex numbers.

#include <iostream>
using namespace std;

class Complex_Numbers{
    int a,b;
    public:
    void display();
    void getdata(int ,int );
    Complex_Numbers operator+(Complex_Numbers &);
};

void Complex_Numbers::getdata(int real,int img){
    a=real;
    b=img;

}

void Complex_Numbers:: display(){
    cout<<a<<"+"<<b<<"i"<<endl;
}

Complex_Numbers Complex_Numbers::operator+(Complex_Numbers &Num){
    Complex_Numbers C;

    C.a=a+Num.a;
    C.b=b+Num.b;

    return C;

}

int main () {

    Complex_Numbers C1,C2,C3;
    C1.getdata(10,20);
    C2.getdata(100,600);

    C3=C1+C2;

    C3.display();
    
return 0;
}