#include<iostream> 
using namespace std;

class Test;

class Example{
    
    int a;

    public:
    void getvalues(int);
    int sum(Example,Test);

};

class Test{

    int b;

    public:
    void getvalues(int);
    int getv();
    int sum(Example ,Test);
};

void Example:: getvalues(int a1){
    a=a1;
}

void Test::getvalues(int b1){
    b=b1;

}

int Test::getv(){
    return b;
}

int Example::sum(Example E1,Test T1){
    int m= E1.a+T1.getv();
    return (m);
}


int main(){
    Example E1;
    E1.getvalues(10);
    Test T1;
    T1.getvalues(20);

    int s=E1.sum(E1,T1);

    cout<<s;



}