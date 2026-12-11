#include <iostream>
using namespace std;

class Student {
private:
    int a, b;

public:
    void getdata();
    void print();
};

void Student::getdata() {
    cout << "Enter numbers: ";
    cin >> a >> b;
}

void Student::print() {
    cout << "Numbers are: " << a << " " << b;
}

int main() {
    Student s1;

    s1.getdata();
    s1.print();

    return 0;
}