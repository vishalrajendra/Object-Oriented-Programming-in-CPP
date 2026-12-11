#include <bits/stdc++.h>
using namespace std;

class Student
{
private:
  void showprivatePerson()
  {
    cout<<"show() in Private Section Person Class"<<endl;
  }

protected:
  void showprotectedStudent()
  {
    cout<<"show() in protected Section Person Class"<<endl;
  }

public:
  void showpublicStudent()
  {
    cout<<"show() in public Section Person Class"<<endl;
  }
};
int main() {
    Student S;
    S.showpublicStudent();
    //S.showpublicPerson();

    

    return 0;
}