#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

public:

    Node(int data1,Node*next1){

        data= data1;
        next = next1;

    }

public:

    Node(int data1){

        data= data1;
        next = nullptr;

    }

};

Node* ConvertArrtoLL(vector<int> &arr){

    Node*head = new Node (arr[0]);
    Node*mover = head ;

    for(int i=1;i<arr.size();i++){

        Node*temp = new Node (arr[i]);

        mover-> next = temp;

        mover = temp;

    }
    return head;

}

int LenghtofLL(Node *head){

    Node*temp = head;

    int count=0;

    while(temp){

        temp = temp->next;

        count++;

    }

    return count;
}

int CheckifPresent(Node* head, int val){

    Node*temp = head;

    while(temp){
        if(temp->data == val){
            return 1;
        }
        temp = temp->next;
    }

    return 0;

}

void print( Node*head){

    while(head!=NULL){
        cout<< head-> data<<" ";
        head = head->next;
    }

}

Node * RemovesHead(Node*head){

    if(head==NULL){
        return head;
    }

    Node*temp = head;

    head = head->next;

    delete temp;

    return head;

}

Node* RemovesTail(Node*head){
    Node*temp = head;

    if(temp==NULL || temp->next == NULL){
        return NULL;
    }

    while(temp->next-> next!=NULL){

        temp = temp->next;

    }
    delete temp->next;

    temp-> next = NULL;

    return head;

}

Node* RemovesK(Node*head, int k,vector<int> &arr){

    if(head==NULL){
        return head;
    }

    if(k==1){
        Node*temp = head;

        head = temp -> next;

        delete temp;

        return head;
    }

    Node * prev = NULL;
    int count =0;

    Node*temp = head ;

    while(temp){

        count++;

        if(k==count){

            prev-> next = prev -> next -> next ;
            delete temp;
            break;
        }

        prev = temp;

        temp = temp -> next;

    }

    return head;

}

Node* RemovesEl(Node*head, int El){

    if(head==NULL){
        return head;
    }

    if(head-> data == El){
        Node*temp = head;

        head = temp -> next;

        delete temp;

        return head;
    }

    Node * prev = NULL;

    Node*temp = head ;

    while(temp){

        if(temp-> data == El){

            prev-> next = prev -> next -> next ;
            delete temp;
            break;
        }

        prev = temp;
        temp = temp -> next;

    }
    return head;
}

Node* InsertHead(Node*head , int val){

    Node*temp = new Node(val);

    temp -> next = head;

    return temp;

}

Node * InsertTail(Node*head, int val){

    if(head==NULL){
        return new Node (val,NULL);
    }
    Node*temp = head;

    while(temp->next!=NULL){
        temp = temp-> next;
    }
    temp-> next = new Node(val,NULL);

    return head;

}

Node * InsertAtK(Node*head, int k, int El){
    if(head==NULL){
        return new Node (El);
    }
    if(k==1){
        Node*temp = new Node(El,head);
        return temp;
    }

    Node*temp = head;
    int count=0;

    while(temp){
        count++;

        if(count==k-1){

        Node*x = new Node(El);
        x->next = temp-> next;
        temp-> next = x;
        break;

        }

        temp = temp->next;


    }
    return head;
}

Node * InsertBeforeVal(Node*head,int Val,int El){
    if(head==NULL){
        return new Node (El);
    }
    if(head->data==El){
        Node*temp = new Node(El,head);
        return temp;
    }

    Node*temp = head;

    while(temp){

        if(temp->next->data == Val){

        Node*x = new Node(El);
        x->next = temp-> next;
        temp-> next = x;
        break;

        }

        temp = temp->next;


    }
    return head;
}



int main(){

    vector<int> arr {1,2,3,4,5};

    Node*head= ConvertArrtoLL(arr);

    head=InsertHead(head,99);

    print(head);


    return 0;
}