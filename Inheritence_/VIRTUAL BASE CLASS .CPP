//Virtual inheret of classes
#include <iostream>
using namespace std;

class A {
public:
    int a;

    void display() {
        cout << "A class: " << a << endl;
    }
};

class B {
public:
    int a;

    void display() {
        cout << "B class: " << a << endl;
    }
};

class C : virtual public A, virtual public B {
public:
    int b;

    void show() {
        cout << "B value: " << b << endl;
    }
};

int main() {

    C c1;

    c1.A::a = 12;
    c1.B::a = 20;
    c1.b = 30;

    c1.show();

    c1.A::display();
    c1.B::display();

    return 0;
}