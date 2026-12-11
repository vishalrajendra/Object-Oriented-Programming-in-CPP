#include<iostream>
using namespace std;
template<class T>
void display(T a,T b){

    cout<<a<<b<<endl;

}
int main(){
    display(12,12);
    display(12.89,15.8);
    display("Vishal","PS");
}
