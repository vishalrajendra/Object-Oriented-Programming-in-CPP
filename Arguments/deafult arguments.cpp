#include<iostream>
using namespace std;
void display(int x=10){ // !pass the value during function defination of in the variable iscalled default arguments
    cout<<x<<" ";
}
int main(){
    display();
    display(20);

}