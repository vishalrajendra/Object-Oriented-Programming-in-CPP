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

    double result=((total_num)*100)/600;

    if(result>=90){

        cout<<"A+"<<endl;
    }

    else if(result>=80){
        cout<<"A"<<endl;
    }

    else if(result>=70){
        cout<<"B+"<<endl;
    }
    else if(result>=60){
        cout<<"B"<<endl;
    }
    else if(result>=50){
        cout<<"C"<<endl;
    }

    else{

        cout<<"Failed";
    }


}

int main(){

    int m,a,b,c,d,e,f;
    cin>>m;
    cin>>a;
    cin>>b;
    cin>>c;
    cin>>d;
    cin>>e;
    cin>>f;

    result_data(m,a,b,c,d,e,f);

    return 0;

}