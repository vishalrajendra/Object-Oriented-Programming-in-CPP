#include<iostream>
using namespace std;
class Item
{
    static int count;

    public:

    static void display();

};

int Item::count=104;

void Item::display(){

    cout<<count;
}

int main(){
    Item::display();
}
