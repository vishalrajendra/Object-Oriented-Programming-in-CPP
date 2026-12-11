#include <iostream>
using namespace std;

class A;
class B;
class C;

// Friend function declaration
void display(A, B, C);

class A {
    int a;

public:
    void geta(int);
    friend void display(A, B, C);
};

class B {
    int b;

public:
    void getb(int);
    friend void display(A, B, C);
};

class C {
    int c;

public:
    void getc(int);
    friend void display(A, B, C);
};

void A::geta(int x) {
    a = x;
}

void B::getb(int x) {
    b = x;
}

void C::getc(int x) {
    c = x;
}

void display(A obj1, B obj2, C obj3) {
    cout << "Value of A = " << obj1.a << endl;
    cout << "Value of B = " << obj2.b << endl;
    cout << "Value of C = " << obj3.c << endl;
}

int main() {

    A obj1;
    B obj2;
    C obj3;

    obj1.geta(10);
    obj2.getb(20);
    obj3.getc(30);

    display(obj1, obj2, obj3);

    return 0;
}  
