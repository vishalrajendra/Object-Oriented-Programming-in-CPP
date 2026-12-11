#include <iostream>
using namespace std;

class Example
{
    string name;
    int contribution;

public:
    void getdata()
    {
        cout <<"Enter name: ";
        cin >> name;

        cout <<"Enter contribution: ";
        cin >> contribution;
    }

    friend Example Sum(Example, Example, Example);

    void display()uu
    {
        cout << "Name: " << name;
        cout << "Contribution: " << contribution;
    }

    void eligible()
    {
        if (contribution > 100000)
            cout << "Eligible for Startup";
        else
            cout << "Not Eligible for Startup";
    }
};

Example Sum(Example ram,Example shyam, Example aman)
{
    Example s;
    s.contribution = ram.contribution +
                     shyam.contribution +
                     aman.contribution;

    return s;
}

int main()
{
    Example ram, shyam, amit, s;

    cout << "Enter details";
    ram.getdata();

    cout << "Enter details";
    shyam.getdata();

    cout << "Enter details";
    amit.getdata();

    s = Sum(ram, shyam, aman);
    ram.display();
    shyam.display();
    aman.display();
    s.display();

    s.eligible();

    return 0;
}