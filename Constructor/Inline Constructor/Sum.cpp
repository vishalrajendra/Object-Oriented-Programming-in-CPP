#include <iostream>
using namespace std;
class Example{
    int a,b;
    public:

    Example(int x,int y){
        a=x;
        b=y;
    }

    void Sum();

};

void Example::Sum(){

    cout<<a+b;

}

int main () {

    Example E1=Example(100,70);
    E1.Sum();
    
return 0;
}