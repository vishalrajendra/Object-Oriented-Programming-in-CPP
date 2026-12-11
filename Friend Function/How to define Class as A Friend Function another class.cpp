//?How to define Class as A Friend Function another
#include <iostream>
using namespace std;

class B;   // Forward declaration

class A
{
    int a;

public:
    void geta(int);

    friend class B;   // Entire class B is friend of A
};

class B
{
public:
    void display(A);
};

void A::geta(int x)
{
    a = x;
}

void B::display(A A1)
{
    cout << A1.a;
}

int main()
{
    A obj1;

    obj1.geta(10);

    B obj2;

    obj2.display(obj1);

    return 0;
}
