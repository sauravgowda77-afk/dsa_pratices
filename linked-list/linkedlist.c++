#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node* addtheelonthehead(Node* head , int el){
    Node* temp = new Node(el , head);
    return temp;
}

Node* addatthetail(Node* head , int el){
    if(head == NULL){
        return new Node(el);
    }
    Node* temp = head;
    while(temp->next == NULL){
        temp = temp->next;
    }
    Node* newnnode = new Node(el);
    temp->next = newnnode;
    
    return head;
}

Node* insertatbetween(Node* head , int el , int k){
    if(head == NULL){
        if(k == 1){
        return new Node(el);
        }
         else{
            return head;
         }
    }
    if(k ==1){
       return new Node(el , head);
    }
    
    Node*temp = head;
    int cnt = 0;
    while(temp != NULL){
        if(cnt == (k-1)){
            Node* x = new Node(el);
            x->next = temp->next;
            temp->next = x;
        }
        temp = temp->next;
    }
    return head;
}


bool searchtheelementinlist(Node *head, int val)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->data == val)
        {
            return true;
        }
        temp = temp->next;
    }
    return false;
}

int findthelength(Node* head)
{
    int cnt = 0;
    Node *temp = head;
    while (temp)
    {
        cout << temp->data;
        temp = temp->next;
        cnt++;
    }
    return cnt;
}

void travesalinlink(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->data;
        temp = temp->next;
    }
}

Node *arr2link(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int main()
{
    vector<int> arr = {2, 3, 4, 5};
    // basic link list
    // vector<int>arr = {1,23,45,67};
    // Node* y = new Node(arr[0]);
    // cout<<y->data;

    Node *head = arr2link(arr);
    travesalinlink(head);
    searchtheelementinlist(head, 2);
}
