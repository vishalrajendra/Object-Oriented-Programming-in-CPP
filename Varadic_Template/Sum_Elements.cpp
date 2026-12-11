#include<iostream>
#include<cstdarg>
using namespace std;

void result_data(int n,...){

    va_list args;
    va_start(args,n);
    int total_num=0;

    for(int i=0;i<n;i++){
        total_num+=va_arg(args,int);
    }

    va_end(args);

    cout<<"Sum is:"<<total_num;
}

int main(){
    result_data(3,7,9,6);
}