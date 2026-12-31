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

Node* reverseddl(Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    
    Node* prev = NULL;
    Node* current = head;
    while( current != NULL){
       prev = current->prev;
       current->prev = current->next;
       current->next = prev;
       
       current = current->prev;
    }
    return prev->prev;
}

int main() {
    vector<int>arr = { 12 , 3 , 4 , 6};
    Node* head = new Node(arr[0]);
    head = arr2ddl(head , arr);
    head = reverseddl(head);
    print(head);
}