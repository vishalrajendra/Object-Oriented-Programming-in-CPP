// Pre Increment Operator Overloading using Constuctor

#include <iostream>
using namespace std;
class Example{
    int a;
    public:
    Example(int);
    void display();
    Example operator++();
};
Example::Example(int x){
    a=x;

}

void Example::display(){
    cout<<a<<endl;
}
Example Example::operator++(){

    Example S(0);
    S=a++;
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