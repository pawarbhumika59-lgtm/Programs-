// Deleting from Beginning in Singly Linked List

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    //constructor
    Node(int val){
        data = val;
        next = nullptr;
    }
};

void insertAtBeginning(Node*& head, int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void deleteFromBeginning(Node*& head){
    //ceck if list is empty
    if (head == nullptr){
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    //check if list has only one node
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}

int main(){
    Node* head = nullptr;

    //insert some nodes at beginning
    insertAtBeginning(head, 10);
    insertAtBeginning(head, 20);
    insertAtBeginning(head, 30);

    //print the linked list
    cout << "Original List: ";
    Node* temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;

    //delete node from beginning
    deleteFromBeginning(head);

    //print the linked list after deletion
    cout << "List after deletion from beginning: ";
    temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}