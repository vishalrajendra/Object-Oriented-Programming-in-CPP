#include<iostream>
using namespace std;

class CollegE{
    string name;
    int salary;
    int id;
    public:
    void getdata(string,int,int);
    void print();
};

void CollegE::getdata(string n1,int s1,int i1 ){
    name=n1;
    salary=s1;
    id=i1;
    for(char i=0;i<name;i++){
        cin>>name;
    }
    for(int i=0;i<salary;i++){
        cin>>salary;
    }
    for(int i=0;i<id;i++){
        cin>>id;
    }

}

void CollegE:: print(){
    string naam=name;
    int sala=salary;
    int idd=id;

    if(sala>90000){
        cout<<name<<" " <<id;
    }

    else{

        cout<<"Very less salary";
    }

}


int main(){
    CollegE C;

    C.getdata(5,5,5);
    C.print();
    return 0;

}