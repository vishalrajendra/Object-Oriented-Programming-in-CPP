#include <bits/stdc++.h>
using namespace std;

class A{
    public:
    virtual void display();
};

class B:public A{
    public:
    void display() override;   //without overide ko likhe bhi kam karegea (because of morden compiler)
};

class C:public A{
    public:
    void display() override;  //bina overide ko likhe bhi kam karegea  
};

void A::display()
{
    cout<<"display function of A class "<<endl;
}

void B::display()
{
    cout<<"display function of B class "<<endl;
}

void C::display()
{
    cout<<"display function of C class "<<endl;
}
int main() {
A obj1;
B obj2;
C obj3;
 A *ptr;
 ptr=&obj1;
 ptr->display();
 ptr=&obj2;
 ptr->display();
 ptr=&obj3;
 ptr->display();
 
    

    return 0;
}