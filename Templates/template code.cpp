#include<iostream>
using namespace std;
template<class T>
void display(T a){
    cout<<a<<endl;
}

int main(){
    display(12);
    display(12.98);
    display("12");
 }
