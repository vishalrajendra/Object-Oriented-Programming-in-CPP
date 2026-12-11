#include<bits/stdc++.h>

using namespace std;

class node{
    public:
    int data;
    node *next;
    node(int value);

};

node::node(int value){
    data=value;
    next=nullptr;
}

int main(){
    node n1(80);
    node n2(90);
    node n3(100);
    n1.next=&n2;
    n2.next=&n3;
    //n2.next=

    cout<<"first node:"<<n1.data<<endl;
    cout<<"first node:"<<n1.next->data<<endl;
    cout<<"second node:"<<n3.next->next->data<<endl;

    return 0;
}