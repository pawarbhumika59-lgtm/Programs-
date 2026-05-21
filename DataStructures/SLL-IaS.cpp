// C++ program to insert a node at a specific position in a singly linked list

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

void insertAtSpecificPosition( Node*& head , int value, int pos){
    Node* newNode = new Node(value);

    if(pos == 0){
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* temp = head;

    for (int i=1 ; i<pos-1 ; i++){
        if(temp == nullptr){
            cout << "Position out of bounds" << endl;
            delete newNode;
            return;
        }
        temp = temp->next;
        
    }
    newNode->next = temp->next;
    temp->next = newNode;
};

int main(){
    Node* head = nullptr;

    insertAtSpecificPosition(head, 10, 0); // Insert 10 at position 0
    insertAtSpecificPosition(head, 20, 1); // Insert 20 at position 1
    insertAtSpecificPosition(head, 15, 1); // Insert 15 at position 1

    // Print the linked list
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;

    return 0;
}