//Write a program to implement doubly linked list with all possible deletion operations.
#include <iostream>
using namespace std;

// Node structure for doubly linked list
struct Node {
    int data;
    Node* prev;
    Node* next;

    // Constructor
    Node(int val) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

// Function to insert a node at the end of the list
void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node(val);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// Function to delete a node from the beginning of the list
void deleteFromBeginning(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != nullptr) {
        head->prev = nullptr;
    }

    delete temp;
}

// Function to delete a node from the end of the list
void deleteFromEnd(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    if (temp->prev != nullptr) {
        temp->prev->next = nullptr;
    } else {
        head = nullptr; // List becomes empty
    }

    delete temp;
}

// Function to delete a node from a specific position
void deleteFromSpecificPosition(Node*& head, int pos) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    if (pos == 0) {
        deleteFromBeginning(head);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < pos; i++) {
        if (temp->next == nullptr) {
            cout << "Position out of bounds, Deletion not possible" << endl;
            return;
        }
        temp = temp->next;
    }

    Node* nodeToDelete = temp->next;

    if (nodeToDelete == nullptr) {
        cout << "Position out of bounds, Deletion not possible" << endl;
        return;
    }

    temp->next = nodeToDelete->next;

    if (nodeToDelete->next != nullptr) {
        nodeToDelete->next->prev = temp;
    }

    delete nodeToDelete;
}

// Function to display the list
void displayList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Main function to test the implementation
int main() {
    Node* head = nullptr;

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);

    cout << "List after inserting nodes: ";
    displayList(head);

    deleteFromBeginning(head);
    cout << "List after deleting from beginning: ";
    displayList(head);

    deleteFromEnd(head);
    cout << "List after deleting from end: ";
    displayList(head);

    deleteFromSpecificPosition(head, 1);
    cout << "List after deleting from position 1: ";
    displayList(head);

    return 0;
}
