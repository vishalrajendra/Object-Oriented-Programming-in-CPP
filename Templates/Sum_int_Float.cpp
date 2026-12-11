#include<iostream>
using namespace std;
template<class T1,class T2>
T2 display(T1 a,T2 b){
    T2 s;
    s=a+b;

    return s;
}

int main(){
    float pahela_sum=display(12,40.8);
    float doosra_sum=display(12.98,12);

    cout<<pahela_sum<<endl;
    cout<<doosra_sum<<endl;
}
