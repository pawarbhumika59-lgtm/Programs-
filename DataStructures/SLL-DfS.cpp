//Deletion from specified position in a singly linked list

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
void deleteFromSpecificPosition(Node*& head, int pos){
    //check if list is empty
    if (head == nullptr){
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }+
    

    //check if position is 0, then delete from beginning
    if (pos == 0){
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;

    for (int i=1; i<pos; i++){
        if (temp->next == nullptr){
            cout << "Position out of bounds, Deletion not possible" << endl;
            return;
        }
        temp = temp->next;
    }

    Node* nodeToDelete = temp->next;

    if (nodeToDelete == nullptr){
        cout << "Position out of bounds, Deletion not possible" << endl;
        return;
    }

    temp->next = nodeToDelete->next;
    delete nodeToDelete;
}

void insertAtEnd(Node*& head, int val){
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

int main(){
    Node* head = nullptr;

    //insert some nodes at end
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);

    //print the linked list
    cout << "Original List: ";
    Node* temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;

    //delete node from specific position
    deleteFromSpecificPosition(head, 2);

    //print the linked list after deletion
    cout << "List after deletion: ";
    temp = head;
    while (temp != nullptr){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;

    return 0;

}