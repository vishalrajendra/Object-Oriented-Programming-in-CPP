#include<bits/stdc++.h>
using namespace std;
class A
{
    public:
    
        void f1()
        {
            cout<<"function 1 class A"<<endl;
        }
        void f2()
        {
            cout<<"function 2 class B"<<endl;
        }
    };
class B:public A
{
    public:
    void f1()              // Method overiding
    {
        cout<<" The function 1 from class B"<<endl;
    }
    void f2(float x)               // Method hiding
    {
        cout<<"The function 2 from class B"<<endl;
        cout<<"The value of x = "<<x<<endl;
    }
};

int main()
{
    B obj;
    obj.f1();
    obj.f2(4);
    
}