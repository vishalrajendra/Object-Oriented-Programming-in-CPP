#include<iostream>
using namespace std;
 void display(){
    cout<<"end";
}
template<typename T,typename...Args>
void display(T first ,Args...rest){
    cout<<first<<endl;
    display(rest...);
}

int main(){
    display(2,"hello",2.8,false);
    return 0;
}