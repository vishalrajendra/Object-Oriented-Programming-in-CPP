#include<iostream>
using namespace std;

//! Static written before variable means variable is class variable
class Example{
    static int n;
    public:

    static void display();
};
int Example::n=10;
void Example::display(){
    cout<<n;
}

int main(){
    Example::display();
}