#include <bits/stdc++.h>
using namespace std;


class Person
{
private:
  void showprivatePerson()
  {
    cout<<"show() in Private Section Person Class"<<endl;
  }

protected:
  void showprotectedPerson()
  {
    cout<<"show() in protected Section Person Class"<<endl;
  }

public:
  void showpublicPerson()
  {
    cout<<"show() in public Section Person Class"<<endl;
  }
};


class Student:public Person
{
  private:
  void showprivateStudent()
  {
    cout<<"show() in Private Section Student Class"<<endl;
  }

protected:
  void showprotectedStudent()
  {
    cout<<"show() in protected Section Student Class"<<endl;
    showprotectedStudent();
    showprivateStudent();
    showprotectedStudent();
  }

public:
  void showpublicStudent()
  {
    cout<<"show() in public Section Student Class"<<endl;
    
    showpublicPerson();
    
  }
};
int main() {
    Student S;
    S.showpublicStudent();
    S.showpublicPerson();
    

    return 0;
}