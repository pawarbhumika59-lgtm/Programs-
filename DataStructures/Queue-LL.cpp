/*Implementing a Queue using Linked List in C++.
a user-friendly interface is provided to perform various operations on the queue, 
such as enqueue, dequeue, and display.*/

#include <iostream>
using namespace std;

// Node structure for queue implemented using linked list
struct Node {
    int data;
    Node* next;

    // Constructor
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Function to enqueue an element into the queue
void enqueue(Node*& front, Node*& rear, int val) {
    Node* newNode = new Node(val);
    if (rear == nullptr) {
        front = rear = newNode;
        return;
    }
    rear->next = newNode;
    rear = newNode;
}

// Function to dequeue an element from the queue
void dequeue(Node*& front, Node*& rear) {
    if (front == nullptr) {
        cout << "Queue underflow, Dequeue not possible" << endl;
        return;
    }
    Node* temp = front;
    front = front->next;
    if (front == nullptr) {
        rear = nullptr; // If the queue becomes empty, set rear to nullptr
    }
    cout << "Dequeued element: " << temp->data << endl;
    delete temp;
}

// Function to display the queue
void displayQueue(Node* front) {
    if (front == nullptr) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue elements: ";
    Node* temp = front;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* front = nullptr;
    Node* rear = nullptr;
    int choice, value;

    //list of operations
    cout << "-----------------Queue Operations-----------------------" << endl;
    cout << "1. Enqueue" << endl;
    cout << "2. Dequeue" << endl;
    cout << "3. Display Queue" << endl;
    cout << "4. Exit" << endl;
    cout << "_______________________________________________________________________" << endl;
    

    do {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(front, rear, value);
                break;
            case 2:
                dequeue(front, rear);
                break;
            case 3:
                displayQueue(front);
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}

