#include<iostream>
using namespace std;
 void display(int x){
    cout<<x;
    
 }
 void display(double x){
    cout<<x;

 }
 void display(string x){
    cout<<x;

 }
 int main(){
    display(12);
    display(12.98);
    display("12");
 }