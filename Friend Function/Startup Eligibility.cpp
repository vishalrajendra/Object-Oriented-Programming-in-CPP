#include <iostream>
using namespace std;

class Example {
    int amount;
    string name;

public:
    int getamount(int amount);

    string getname(string name);

    friend Example eligibiliity(Example, Example);

    void display(Example);
};


int  Example::getamount(int x) {
    amount = x;
}

string Example::getname(string y){

    y=name;

}

Example total(Example E1,Example E2,Example E3){
    
}















// Example sum(Example E1, Example E2) {
//     Example s;

//     s.a = E1.a + E2.a;

//     return s;
// }


// void Example::display(Example E) {
//     cout << E.a << endl;
// }

// int main() {
//     Example E1, E2, E3;

//     E1.geta(10);
//     E2.geta(20);

//     E3 = sum(E1, E2);

//     E3.display(E3);

//     return 0;
// }