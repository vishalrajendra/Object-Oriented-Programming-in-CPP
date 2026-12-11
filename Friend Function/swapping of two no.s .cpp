#include <iostream>
using namespace std;

class Test;

class SWAPPING
{
    int a;

public:
    void setdata(int);
    void Adisplay();

  
    friend void swap(SWAPPING&, Test&);
};

void SWAPPING::setdata(int x)
{
    a = x;
}

void SWAPPING::Adisplay()
{
    cout << "The value of a : " << a << endl;
}

   
class Test
{
    int b;

public:
    void setb(int);
    void Bdisplay();
    friend void swap(SWAPPING&, Test&);
};

void Test::setb(int x)
{
    b = x;
}

void Test::Bdisplay()
{
    cout << "The value of b : " << b << endl;
}

void swap(SWAPPING &E, Test &T)
{
    int temp = E.a;
    E.a = T.b;
    T.b = temp;
}


int main()
{
    SWAPPING E1;
    Test T1;

    E1.setdata(10);
    T1.setb(20);

    cout << "Before swapping:" << endl;
    E1.Adisplay();
    T1.Bdisplay();

    swap(E1, T1);

    cout << "After swapping:" << endl;
    E1.Adisplay();
    T1.Bdisplay();
    return 0;
}