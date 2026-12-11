#include<bits/stdc++.h> 
using namespace std;
class Example{
    int a,b,c;
    public:
        void getdata(int , int ,int);
        void display();
        Example sum(Example,Example,Example); // !return type is example because we returning object of example class
};
void Example::getdata(int x, int y,int z){
    a=x;
    b=y;
    c=z;
}
void Example:: display(){
    cout<<a<<" "<<b<<" "<<c<<endl;
}
Example Example::sum(Example E1,Example E2,Example E3){
    Example S;
    S.a=E1.a+E2.a+E3.a;
    S.b=E1.b+E2.b+E3.b;
    S.c=E1.c+E2.c+E3.c;
    return S;
}
int main(){
    Example A,B,C,D,E;
    A.getdata(10,20,30);
    A.display();
    B.getdata(100,200,300);
    B.display();
    C.getdata(100,200,300);
    C.display();
    E=D.sum(A,B,C);
    E.display();
}