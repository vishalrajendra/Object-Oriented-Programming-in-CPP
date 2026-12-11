#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    int a, b;

public:
    void getdata(int, int);
    void swapNumbers(int &, int &);
    void print();
};

void Student::getdata(int a1, int b1) {
    a = a1;
    b = b1;
}

void Student::swapNumbers(int &a, int &b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

void Student::print() {
    swapNumbers(a, b);

    cout << a << " " << b;
}

int main() {
    Student s1;

    s1.getdata(10, 20);

    s1.print();

    return 0;
}