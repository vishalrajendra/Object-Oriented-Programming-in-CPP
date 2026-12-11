//! this method is aslo class method

#include<iostream>
using namespace std;
class Example{
    public:
    static int a;
};
int Example::a=45;
int main(){

    cout<<Example::a;

}