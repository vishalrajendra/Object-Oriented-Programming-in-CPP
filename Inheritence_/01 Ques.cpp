#include<iostream>
using namespace std;

class Person {
private:
    void showPerson() {
        cout << "I am a person" << endl;
    }

public:
    void display() {
        cout << "Display method" << endl;
    }
};

class Student : private Person {
public:
    void showStudent() {
        cout << "I am a student" << endl;
    }
};

int main() {
    Student s;

    s.showStudent();

    return 0;
}