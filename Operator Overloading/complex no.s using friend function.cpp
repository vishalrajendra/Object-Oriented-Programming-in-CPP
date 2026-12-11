// Design a programm to overlaoding binary operators for a user-defined clas i.e complex numbers.

#include <iostream>
using namespace std;

class Complex_Numbers{
    int a,b;
    public:
    void display();
    void getdata(int ,int );
    friend Complex_Numbers operator+(Complex_Numbers ,Complex_Numbers);
};





void Complex_Numbers::getdata(int real,int img){
    a=real;
    b=img;

}

void Complex_Numbers:: display(){
    cout<<a<<"+"<<b<<"i"<<endl;
}

Complex_Numbers operator+(Complex_Numbers Num1,Complex_Numbers Num2){
    Complex_Numbers C;

    C.a=Num1.a+Num2.a;
    C.b=Num1.b+Num2.b;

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