#include <iostream>
using namespace std;
class Sum{
    int a,b;
    public:
    Sum();
    void display();
    void add(int,int);
};

Sum::Sum(){
    cin>>a>>b;
} 

void Sum::display(){
    int c;
    c=a+b;
    cout<<c;

}

int main () {

    Sum S1;

    S1.display();
    
return 0;
}