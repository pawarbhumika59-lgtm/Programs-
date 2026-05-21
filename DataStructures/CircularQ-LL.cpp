//Implementing Circular Queue using linked list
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

//Enqueue
void enqueue(Node*& rear, int value) {
    Node* newNode = new Node(value);
    if (rear == nullptr) { // First element being enqueued
        rear = newNode;
        rear->next = rear; // Point to itself to make it circular
    } else {
        newNode->next = rear->next; // Point the new node to the front of the queue
        rear->next = newNode; // Point the current rear to the new node
        rear = newNode; // Update rear to the new node
    }
}
//Dequeue
void dequeue(Node*& rear) {
    if (rear == nullptr) {
        cout << "Queue is empty! Cannot dequeue." << endl;
        return;
    }
    Node* front = rear->next; // Front node is the next of rear
    if (front == rear) { // Only one element in the queue
        rear = nullptr; // Reset rear to indicate the queue is now empty
    } else {
        rear->next = front->next; // Point rear to the second node, which becomes the new front
    }
    cout << "Dequeued: " << front->data << endl; // Print the dequeued value
    delete front; // Delete the old front node
}
//Display the elements in the circular queue
void display(Node* rear) {
    if (rear == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Node* temp = rear->next; // Start from the front of the queue
    cout << "Circular Queue: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != rear->next); // Loop until we come back to the front
    cout << endl;
}

// main
int main() {
    Node* rear = nullptr; // Initialize rear pointer for the circular queue
    //menu-driven program to demonstrate circular queue operations
    cout << "------------------Circular Queue Operations:-----------------------" << endl;
    cout << "1. Enqueue" << endl;
    cout << "2. Dequeue" << endl;
    cout << "3. Display" << endl;
    cout << "4. Exit" << endl;
    int choice, value;
    while (true) {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(rear, value);
                break;
            case 2:
                dequeue(rear);
                break;
            case 3:
                display(rear);
                break;
            case 4:
                cout << "Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}
