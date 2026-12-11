#include <iostream>
using namespace std;
class Bank{
    int A_C_N;
    string Customer;
    int Balance;
    public:

    Bank(int account,string cons,int balance);
    void display();
};

    Bank::Bank(int account,string Cons){
    A_C_N=account;
    Customer=Cons;
    }

    void Bank:: display(){
        cout<<A_C_N<<" "<<Customer;
    }






int main () {

    Bank B1("Vishal Rajendra");

    B1.display();
    
return 0;
}