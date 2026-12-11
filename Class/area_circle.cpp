#include <iostream>
using namespace std;

class circle {
private:
    float r;

public:
    void getrad(float);
    int print();
};

void circle::getrad(float r1) {
    r=r1;
}

int circle::print() {
     float area= r*r*(3.14);

     return area;
    
}

int main() {
    circle s1;

    (s1.getrad(10));

    cout << "area: " << s1.print();

    return 0;
}

