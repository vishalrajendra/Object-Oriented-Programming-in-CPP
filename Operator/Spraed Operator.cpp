#include<iostream>
#include<cstdarg>
using namespace std;

void display(float size,...){
    int sum=0;
    va_list args;
    va_start(args,size);
    for(int i=0;i<size;i++){
        sum+=va_arg(args,int);
        cout<<sum<<endl;
    }

    va_end(args);

}

int main(){
    display(5,40,40,40,40,40);
    return 0;
}
