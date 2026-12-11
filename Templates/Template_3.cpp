#include<iostream>
using namespace std;
template<class T1,class T2>
void display(T1 a,T2 b){

    cout<<a<<" "<<b<<endl;

}
int main(){
    display(12,16.9);
    display(12.89,"15.8");
    display("Vishal",2005);
}
