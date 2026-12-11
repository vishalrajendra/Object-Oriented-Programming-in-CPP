#include<iostream>
#include<string>
using namespace std;


template<class T>
void display(T a, T b){
    cout<<a+b<<endl;
}

int main(){
    display(12,13);
    display(12.9,12.8);
}
