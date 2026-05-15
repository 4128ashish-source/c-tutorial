#include<iostream>
using namespace std;

class node {
public:

int data;
node* next;

node(int val){
    data= val;
    next= NULL;
}

};

class list{

    node* head;
    node* tail;

public:

list(){
    head= tail= NULL;
}

void push_front(int val){

    node* newnode = new node(val); // newnode is a pointer which will store a node

    if(head==NULL){
        head= tail = newnode;
    }
    else{
        newnode -> next = head;
        head = newnode;
    }
    return;
}

};

int main(){

    list ll;

    ll.push_front(1);

    return 0;

}


