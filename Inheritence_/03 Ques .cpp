#include <iostream>
using namespace std;

class Person
{
private:
    void show_private_person()
    {
        cout << "Private function of Person" << endl;
    }

protected:
    void show_protected_person()
    {
        cout << "Protected function of Person" << endl;
    }

public:
    void show_public_person()
    {
        cout << "Public function of Person" << endl;
    }
};

class Student : public Person
{
private:
    void show_private_student()
    {
        cout << "Private function of Student" << endl;
    }

protected:
    void show_protected_student()
    {
        cout << "Protected function of Student" << endl;
    }

public:
    void show_public_student()
    {
        cout << "Public function of Student" << endl;

        show_protected_person();
        show_public_person();
    }
};

int main()
{
    Student S;

    S.show_public_student();
    S.show_public_person();

    // S.show_private_person();   // Error
    // S.show_protected_person(); // Error

    // S.show_private_student();  // Error
    // S.show_protected_student(); // Error

    return 0;
}