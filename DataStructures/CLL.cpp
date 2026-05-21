//Implementing Circular linked list
#include <iostream>
using namespace std;

// Node structure for circular linked list
struct Node {
    int data;
    Node* next;

    // Constructor to initialize a new node
    Node(int val) {
        data = val;
        next = nullptr;
    }
};
//function to insert a new node at the beginning of the circular linked list
void insertAtBeginning(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) {
        head = newNode;
        newNode->next = head; // Point to itself to make it circular
        return;
    }
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode; // Point the last node to the new node
    newNode->next = head; // Point the new node to the head to maintain circular structure
    head = newNode; // Update head to the new node
}

// Function to insert a new node at the end of the circular linked list
void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) {
        head = newNode;
        newNode->next = head; // Point to itself to make it circular
        return;
    }
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode; // Point the last node to the new node
    newNode->next = head; // Point the new node to the head to maintain circular structure
}

//function to insert a new node at a specific position in the circular linked list
void insertAtPosition(Node*& head, int val, int position) {
    Node* newNode = new Node(val);
    if (position == 1) {
        insertAtBeginning(head, val);
        return;
    }
    Node* temp = head;
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            cout << "Position out of bounds!" << endl;
            delete newNode; // Clean up the allocated node
            return;
        }
    }
    newNode->next = temp->next; // Point the new node to the next node
    temp->next = newNode; // Point the previous node to the new node
}

// Function to deleting from the beginning of the circular linked list
void deleteFromBeginning(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }
    if (head->next == head) { // Only one node in the list
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    Node* toDelete = head; // Node to be deleted
    temp->next = head->next; // Point the last node to the second node
    head = head->next; // Update head to the second node
    delete toDelete; // Delete the old head node
}

// Function to delete a node from the end of the circular linked list
void deleteFromEnd(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }
    if (head->next == head) { // Only one node in the list
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next != head) {
        temp = temp->next;
    }
    Node* toDelete = temp->next; // Node to be deleted
    temp->next = head; // Point the second last node to the head
    delete toDelete; // Delete the last node
}

// Function to delete a node from a specific position in the circular linked list
void deleteFromPosition(Node*& head, int position) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }
    if (position == 1) {
        deleteFromBeginning(head);
        return;
    }
    Node* temp = head;
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;
        if (temp->next == head) {
            cout << "Position out of bounds!" << endl;
            return;
        }
    }
    Node* toDelete = temp->next; // Node to be deleted
    temp->next = toDelete->next; // Point the previous node to the next node
    delete toDelete; // Delete the node at the specified position
}

//funtion to display the circular linked list
void display(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);
    cout << "(back to head)" << endl; // Indicate that the list is circular
}

//user friendly menu-driven program to demonstrate the circular linked list operations
int main() {
    Node* head = nullptr;
    int choice, value, position;

    //list of operations
    cout << "------------------Circular Linked List Operations:-----------------------" << endl;
    cout << "1. Insert at Beginning" << endl;
    cout << "2. Insert at End" << endl;
    cout << "3. Insert at Position" << endl;
    cout << "4. Delete from Beginning" << endl;
    cout << "5. Delete from End" << endl;
    cout << "6. Delete from Position" << endl;
    cout << "7. Display List" << endl;
    cout << "8. Exit" << endl;
    cout << "------------------------------------------------------------------------" << endl;

    do {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to insert at beginning: ";
                cin >> value;
                insertAtBeginning(head, value);
                break;
            case 2:
                cout << "Enter value to insert at end: ";
                cin >> value;
                insertAtEnd(head, value);
                break;
            case 3:
                cout << "Enter value to insert: ";
                cin >> value;
                cout << "Enter position to insert: ";
                cin >> position;
                insertAtPosition(head, value, position);
                break;
            case 4:
                deleteFromBeginning(head);
                break;
            case 5:
                deleteFromEnd(head);
                break;
            case 6:
                cout << "Enter position to delete: ";
                cin >> position;
                deleteFromPosition(head, position);
                break;
            case 7:
                display(head);
                break;
            case 8:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 8);
    return 0;
}