#include<bits/stdc++.h>
using namespace std;

class Node{

public:

int data ;
Node * next ;
Node * back;

public:

Node ( int data1 , Node* next1 , Node*back1){
    data = data1;
    next = next1;
    back = back1;
}

public:

Node (int data1){
    data = data1;
    next = nullptr;
    back = nullptr;

}

};

Node * convertarrtoDLL(vector<int> &arr){

    Node*head = new Node (arr[0]);
    Node *prev = head;

    for(int i=1;i<arr.size();i++){

        Node * temp = new Node (arr[i],nullptr,prev);
        prev-> next = temp;

        prev = temp;

    }

    return head;

}

void print ( Node * head){

    while(head!=NULL){
        cout<< head-> data<<" ";
        head = head-> next;
    }

}

Node * deletehead (Node * head){

    if(head ==NULL || head-> next ==NULL){
        return NULL;
    }

    Node* prev = head;

    head = prev->next;

    head -> back = NULL;

    prev -> next = NULL;

    delete prev;

    return head;

}

Node * deletetail (Node* head){

    if(head ==NULL || head-> next ==NULL){
        return NULL;
    }

    Node * temp = head;

    while(temp-> next!=NULL){
        temp = temp-> next;
    }
    Node *prev = temp -> back;
    temp -> back =NULL;
    prev -> next =NULL;

    delete temp;

    return head;
}

Node * deletekthelement (Node* head,int k,vector<int> &arr){

    Node* temp = head;
    int count = 0;

    while(temp){
        count++;
        if(count==k){
            break;
        }
        temp = temp-> next;
    }

    Node* prev = temp -> back;
    Node * front = temp -> next;

    if(prev==NULL && front ==NULL){
        delete temp;
        return NULL;
    }

    else if(prev==NULL){
        return deletehead(head);
    
    }
    else if (front==NULL){
        return deletetail(head);
    }

    prev -> next =front;
    front -> back = prev;
    
    delete temp;

    return head;

}

void deletenode (Node * temp){

    Node*prev = temp-> back;
    Node * front =temp -> next;

    if(front==NULL){
        prev -> next =NULL;
        temp-> back = NULL;
        delete temp;
        return;
    }
    prev -> next = front;
    front -> back = prev;

    temp->next = temp-> back = NULL;

    delete temp;
}

Node * insertbeforehead(Node *head , int val){

    Node * newhead = new Node(val,head,nullptr);
    head->back = newhead;

    return newhead;

}

Node * insertbeforetail(Node *head , int val){

    Node* temp =head;

    while(temp->next!=NULL){
        temp=temp->next;
    }

    Node*prev = temp->back;

    Node* newnode = new Node(val,temp,prev);

    prev->next = newnode;

    temp-> back = newnode;

    return head;
}

Node* insertbeforekthelement(Node*head,int k,int val){
    if(k==1){
        return insertbeforehead(head,val);
    }
    Node*temp =head;

    int count=0;

    while(temp){
        count++;
        if(count==k){

          Node*prev = temp->back;
          
          Node* newnode = new Node(val,temp,prev);

          temp -> back = prev-> next = newnode;

          return head;

        }
        temp=temp->next;
    }
}

void insertbeforenode (Node * node , int val){

    Node * temp = node;

    Node * prev = temp->back;

    Node * newnode = new Node(val,temp,prev);

    prev->next = temp -> back = newnode;

}

int main(){

    vector<int> arr = {1,2,3,4,5};

    Node* head= convertarrtoDLL(arr);

    insertbeforenode(head->next->next,6);

    print(head);

}





