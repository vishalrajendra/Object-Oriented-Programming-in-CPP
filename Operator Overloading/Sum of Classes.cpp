//Operator Overloading Of Pre and Post Increment Important For MT-2


//Sum Of Numbers without Creating extra objects USING PRE Increment Overloading Operator

#include <iostream>
using namespace std;

class Example{
    int a,b;

    public:
    void getdata (int ,int );
    void display();
    Example operator+(Example &);

};

void Example::getdata(int x,int y){
    a=x;b=y;
}

void Example::display(){
    cout<<a<<" "<<b<<endl;

}

Example Example::operator+(Example &E1){

    Example S;
    S.a=a+E1.a;
    S.b=b+E1.b;

    return S;

    
}





int main () {
    Example E1,E2,E3;
    E1.getdata(10,20);
    E1.display();
    E2.getdata(100,200);
    E2.display();

   E3=E1.operator+(E2);
   E3.display();
   
   E3=E1+E2;
   
   E3.display();
    
return 0;
}