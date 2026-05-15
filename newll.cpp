#include<iostream>
using namespace std;

class node{

public:

    int data;
    node* next = NULL;

    node(int value){
        data = value;
    }

};

    void insertAtHead (node* &head, int d){

        node* temp = new node(d);
        temp -> next = head;
        head = temp;

    }

    void print (node* &head){

        node* temp = head;

        while(temp!=NULL){
            cout<< temp -> data;
            cout<<" ";
            temp = temp -> next;
        }
        cout<<endl;

    }



int main(){

    node* node1 = new node(8);

    node*head = node1;

    insertAtHead (head, 12);

    print (head);

    insertAtHead (head, 15);

    print (head);



    return 0;

}