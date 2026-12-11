#include <iostream>
using namespace std;

class circ;

class rect{
    int l,b;

    public:

    void getdataR(int ,int);
    void showR();
    void displayC(circ);

    friend class circ;

};

class circ{
    int r;

    public:
     void getdataC(int);
     void showC();
     void displayR(rect);
     friend class rect;

     void showComp();
};

void rect ::getdataR( int a1,int b1){
    l=a1;
    b=b1;

}

void circ::getdataC(int a2){
    r=a2;
}

void rect:: showR(){

    cout<<"area of reactangle:"<<l*b<<endl;
}

void circ::showC(rect){

    cout<<"area of circle:"<<r*r*3.14<<endl;
}





int main () {

    rect r1;

    r1.getdataR(3,5);
    r1.showR();

    circ c1;

    c1.getdataC(5);
    c1.showC();
    
return 0;
}