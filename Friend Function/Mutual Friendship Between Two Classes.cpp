//?Mutual Friendship Between Two Classes

#include<iostream>
using namespace std;
class B;
class A{
    int a;
    public:
    void geta(int);
    void showa();
    friend class B;
    void displayb(B);

};

class B{
    int b;
    public:
    void getb(int);
    void showb();
    friend class A;
    void displaya(A);
};

void A::geta(int x){
    a=x;
}

void B::getb(int y){
    b=y;
}

void A::showa(){
    cout<<a<<" "<<endl;
}

void B::showb(){
    cout<<b<<" "<<endl;
}



void A::displayb(B B1){
    cout<<B1.b<<" "<<endl;
}

void B::displaya(A A1){
    cout<<A1.a<<" "<<endl;
}


int main(){
    A X;

    X.geta(10);
    X.showa();

    B Y;

    Y.getb(19);
    Y.showb();
    Y.displaya(X);
    X.displayb(Y);


}