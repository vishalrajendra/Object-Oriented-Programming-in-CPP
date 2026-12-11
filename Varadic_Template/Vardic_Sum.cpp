#include<iostream>
#include<cstdarg>
using namespace std;

void sum(int n,...){

    va_list args;
    va_start(args,n);

    int ans=0;

    for(int i=0;i<n;i++){
        ans=ans+va_arg(args,int);
    }

    va_end(args);

    cout<<"sum:"<<ans<<endl;

}

int main(){

    sum(3,12,10,45);
    sum(3,12,10,78);
    return 0;


}