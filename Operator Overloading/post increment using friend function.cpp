// Post Increment Operator Overloading using Friend Function

#include <iostream>
using namespace std;
class Example{
    int a;
    public:
    Example(int);
    void display();
    friend Example operator++(Example &E1,int);
};
Example::Example(int x){
    a=x;

}

void Example::display(){
    cout<<a<<endl;
}
Example operator++(Example &E,int){

    Example S(0);
    S.a=E.a++;
    return S;

}

int main () {
    Example E1(21);
    cout<<"Before Increment:"<<endl;
    E1.display();
    E1++;

    cout<<"After Increment:"<<endl;
    E1.display();
    
return 0;
}