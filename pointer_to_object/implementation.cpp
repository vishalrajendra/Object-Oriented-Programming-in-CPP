#include <iostream>
using namespace std;
class Example{
    int a;

    public:

    Example(int);

    void display();
};

Example::Example(int x){
    a=x;
}

void Example::display(){
    cout<<a<<endl;

}

int main () {
    Example E(10);
    E.display();
     Example *ptr=&E;

     (*ptr).display();
     cout<<ptr;
    
return 0;
}