#include <iostream>
using namespace std;

class Student {

        int roll;
    string name;

public:
{


    void getdata(int ,int );
    int display;
};
    

    void Student:: getData() {
        cin >> roll >> name;
    }

    void Student:: display() {
        cout << "Roll: " << roll << ", Name: " << name << endl;
    }
};

int main() {
    Student s[3];
    for (int i = 0; i < 3; i++) {
        cout << "Enter roll and name: ";
        s[i].getData();
    }

    cout << "\nStudent Details:\n";

    for (int i = 0; i < 3; i++) {
        s[i].display();
    }

    return 0;
}