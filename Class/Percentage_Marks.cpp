#include <iostream>
using namespace std;

class RESULT_OFABES {
private:
    int n=6;
    int sum=0;
    int marks;
    

public:
    void getdata();
    void print();
};

void RESULT_OFABES::getdata() {
    for(int i=0;i<n;i++){
        cin>>marks;
        sum=sum+marks;    
    }
}

void RESULT_OFABES::print() {

    
   double result=((sum)*100)/600;
    cout<<"Your Grade :";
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


    cout<<"Your Percentage:"<<result<<"%"<<endl;

}

int main() {
    RESULT_OFABES abes1;

    abes1.getdata();
    abes1.print();

    return 0;
}