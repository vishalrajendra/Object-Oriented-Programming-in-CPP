#include <iostream>
using namespace std;

class A {
public:
    virtual void display() {
        cout <<"display in A"<< endl;
    }

    virtual void show() {
        cout <<"Show in A"<< endl;
    }

    virtual~A() = default;

    
};

class B : public A {
public:
    void display() override {
        cout <<"display in B"<< endl;
    }

    void show() override {
        cout << "Show in B" << endl;
    }

    
};

int main() {
    A A1;
    B B1;

    A*P=&A1;
    P->display();
    P->show();

    P=&B1;
    P->display();
    P->show();

    return 0;
}