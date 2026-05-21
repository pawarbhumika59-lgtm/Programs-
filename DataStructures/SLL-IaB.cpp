//Inserting node at beginning of singly linked list

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    //Constructor
    Node(int val){
        data =val;
        next = nullptr;
    }
};

//Function to insert node at beginning
void insertAtBeginning(Node*& head, int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

int main(){
    Node* head = nullptr;

    insertAtBeginning(head, 10);
    insertAtBeginning(head, 20);    
    insertAtBeginning(head, 30);

    //Print the linked list
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << "-> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}