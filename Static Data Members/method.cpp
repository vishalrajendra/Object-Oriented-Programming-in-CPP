//


#include <iostream>
using namespace std;

class  Items
{
    int a;
    static int n;

    public:

    void getdata(int);
    static void show();
    void display();

};

void Items::getdata(int m){
    a=m;
}

void Items::display(){

    cout<<a<<endl;
    //cout<<n<<endl;

}

int Items::n=120;

void Items::show(){
    cout<<n;
}

int main () {
    Items I1;

    I1.getdata(900);

    I1.display();
    Items::show();
    
return 0;
}