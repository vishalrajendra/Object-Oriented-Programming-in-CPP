#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
    float marks;

public:

    void getdata() {
       
        cin>>name;
        
        cin>>age;
        
        cin>>marks;
    }
    void print(){

        cout<<name<<" "<<age<<" "<<marks;
    }
};

int main() {

    
    Student s1;
    s1.getdata();
    s1.print();

    return 0;
}