//Sum Of Numbers without Creating extra objects

#include <iostream>
using namespace std;

class Example{
    int a,b;

    public:
     Example (int x=0,int y=0  );
    void display();
    Example operator+(Example &E1);

};

Example::Example(int x,int y){
    a=x;
    b=y;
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
   
    Example E1(10,20);
    E1.display();
    Example E2(100,200);
    E2.display();
   
   Example E3=E1+E2;
   
   E3.display();
    
return 0;
}