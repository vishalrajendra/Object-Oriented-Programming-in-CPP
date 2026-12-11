#include<iostream>
using namespace std;

class overload{

    double a,b;

    public:
    void display();
    void sum(int, int );
    void sum();
    void sum(double,int);
    double sum(int ,double);
};

void overload::sum(double x,int y){
    a=x;b=y;
}

double overload::sum(int x,double y){
    a=x;
    b=y;

    return a+b;
}
void overload::display(){

    cout<<a<<" "<<b<<endl;
    cout<<a+b;

}
int main(){

    overload obj;
    obj.sum(10.9979,7);

    obj.display();

}  