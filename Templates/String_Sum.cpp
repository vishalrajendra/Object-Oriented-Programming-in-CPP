#include<iostream>
#include<string>
using namespace std;


template<class T>
void display(T a, T b){

    T s=a+b;

    return s;
    
}

int main(){  
    int r1=display(12,13);
    cout<<r1<<endl;
    // display(12.9,12.8);
    // display(string("s"),string("s"));
 }
