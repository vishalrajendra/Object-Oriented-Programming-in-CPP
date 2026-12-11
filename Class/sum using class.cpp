#include <iostream>
using namespace std;

class Student {
private:
    int a, b;

public:
    void getdata(int, int);
    int print();
};

void Student::getdata(int a1, int b1) {
    a=a1;
    b=b1;

}

int Student::print() {
    int c= a + b;
    return c;
}

int main() {
    cout<<"enter your no.:";
    int a1,b1;
    cin>>a1>>b1;
    Student s1;
    (s1.getdata(a1, b1));

    cout << "Sum: " << s1.print();

    return 0;
}