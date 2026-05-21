//Deletion from end of Singly Linked List

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

//  Function to insert node at end
void insertionAtEnd(Node*& head, int val){
    Node* newNode = new Node(val);
    if (head == nullptr){
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to delete node from end
void deletionFromEnd(Node*& head){
    //is list empty?
    if (head == nullptr){
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    Node* temp1 = head;
    Node* temp2 ;

    //is there only one node?
    if (temp1->next == nullptr){
        delete temp1;
        head = nullptr;
        return;
    }

    //traverse to the last node
    while (temp1->next != nullptr){
        temp2 = temp1;
        temp1 = temp1->next;
    }
    temp2->next = nullptr;
    delete temp1;
}

int main(){
    Node* head = nullptr;

    //insert some nodes at end
    insertionAtEnd(head, 10);
    insertionAtEnd(head, 20);
    insertionAtEnd(head, 30);

    //print the linked list
    cout << "Original List: ";
    Node* temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;

    //delete node from end
    deletionFromEnd(head);

    //print the linked list after deletion
    cout << "List after deletion from end: ";
    temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl; 
    
}