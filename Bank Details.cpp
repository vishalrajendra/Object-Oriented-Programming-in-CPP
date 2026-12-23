#include <iostream>
#include <string>
using namespace std;

class CollegE {
    string name;
    int salary;
    int id;

public:
    void getdata(string, int, int);
    void print();
};

void CollegE::getdata(string n1, int s1, int i1) {
    name = n1;
    salary = s1;
    id = i1;
}

void CollegE::print() {
    if (salary > 90000) {
        cout << name << " " << id;
    } else {
        cout << "Very less salary";
    }
}

int main() {
    CollegE C;

    C.getdata("Rahul", 95000, 101);
    C.print();

    return 0;
}