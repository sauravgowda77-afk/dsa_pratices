#include <bits/stdc++.h>

using namespace std;

class Node {
    public: int data;
    Node * next;
    Node * prev;

    public: 
    Node(int data1, Node * next1, Node * prev1) {
       data = data1;
       next = next1;
       prev = prev1;
    }
    
    public :
    Node(int data1) {
       data = data1;
       next = NULL;
       prev = NULL;
    }
};

Node* deletthehead(Node* head){
    if(head == NULL || head->next == NULL){
        return NULL;
    }
    Node* temp = head;
    head = head->next;
    head->prev = NULL;
    temp->next = NULL;
    delete(temp);
    return head;
}

Node* deletthetail(Node* head){
    if(head == NULL || head->next == NULL){
        return NULL;
    }
    Node* temp = head;
    while(temp->next !=  NULL){
        temp = temp->next;
    }
    temp->prev->next = NULL;
    temp->prev = NULL;
    delete(temp);
    return head;
}

void print(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

Node* arr2ddl(Node* head , vector<int>& arr){
    Node* mover = head;
    for(int i = 1;i<arr.size();i++){
        Node* temp = new Node(arr[i] , NULL , mover);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

Node* insertbeforehead(Node* head , int val){
   Node* newnode = new Node(val, head , NULL);
   head->prev = newnode;
   head = newnode;
   return head;
}

Node* insertbefortail(Node* head , int val){
    if(head->next == NULL){
        return insertbeforehead(head , val);
    }
    Node* tail = head;
    while(tail->next != NULL){
        tail = tail->next;
    }
    Node* newnode = new Node(val , tail , tail->prev);
    tail->prev->next = newnode;
    tail->prev = newnode;
    return head;
}

int main() {
    vector<int>arr = { 12 , 3 , 4 , 6};
    Node* head = new Node(arr[0]);
    head = arr2ddl(head , arr);
    head = insertbefortail(head,7);
    print(head);
}